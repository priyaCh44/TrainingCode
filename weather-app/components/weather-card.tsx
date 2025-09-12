"use client"

import { Card, CardContent } from "@/components/ui/card"
import { getWeatherIconUrl, getWeatherEmoji } from "@/lib/weather-api"
import { MapPin } from "lucide-react"

interface WeatherCardProps {
  title: string
  temperature: number
  description: string
  icon: string
  isMain?: boolean
  className?: string
}

export default function WeatherCard({
  title,
  temperature,
  description,
  icon,
  isMain = false,
  className = "",
}: WeatherCardProps) {
  const formatDescription = (desc: string) => {
    return desc
      .split(" ")
      .map((word) => word.charAt(0).toUpperCase() + word.slice(1))
      .join(" ")
  }

  if (isMain) {
    return (
      <Card
        className={`bg-gradient-to-br from-primary/10 to-secondary/10 border-border/50 overflow-hidden ${className}`}
      >
        <CardContent className="p-8">
          <div className="flex flex-col md:flex-row items-center justify-between space-y-6 md:space-y-0">
            {/* Location and Description */}
            <div className="text-center md:text-left">
              <div className="flex items-center justify-center md:justify-start space-x-2 mb-2">
                <MapPin className="w-5 h-5 text-primary" />
                <h2 className="text-2xl font-bold text-foreground">{title}</h2>
              </div>
              <p className="text-lg text-muted-foreground mb-4">{formatDescription(description)}</p>
              <div className="text-6xl md:text-7xl font-bold text-primary mb-2">
                {temperature}°<span className="text-2xl text-muted-foreground">C</span>
              </div>
            </div>

            {/* Weather Icon */}
            <div className="flex flex-col items-center space-y-4">
              <div className="relative">
                <div className="w-32 h-32 bg-primary/10 rounded-full flex items-center justify-center animate-float">
                  <img
                    src={getWeatherIconUrl(icon) || "/placeholder.svg"}
                    alt={description}
                    className="w-24 h-24"
                    onError={(e) => {
                      // Fallback to emoji if image fails to load
                      const target = e.target as HTMLImageElement
                      target.style.display = "none"
                      const parent = target.parentElement
                      if (parent) {
                        parent.innerHTML = `<span class="text-6xl">${getWeatherEmoji(description.split(" ")[0])}</span>`
                      }
                    }}
                  />
                </div>
              </div>
              <div className="text-center">
                <p className="text-sm text-muted-foreground">Current Weather</p>
                <p className="text-xs text-muted-foreground">
                  Updated {new Date().toLocaleTimeString("en-US", { hour: "2-digit", minute: "2-digit" })}
                </p>
              </div>
            </div>
          </div>
        </CardContent>
      </Card>
    )
  }

  return (
    <Card
      className={`bg-card/80 backdrop-blur-sm border-border/50 hover:shadow-lg transition-all duration-200 hover:scale-[1.02] ${className}`}
    >
      <CardContent className="p-6">
        <div className="flex items-center justify-between">
          <div>
            <h3 className="font-semibold text-lg mb-1">{title}</h3>
            <p className="text-sm text-muted-foreground mb-2">{formatDescription(description)}</p>
            <div className="text-3xl font-bold text-primary">{temperature}°C</div>
          </div>
          <div className="flex flex-col items-center">
            <img
              src={getWeatherIconUrl(icon) || "/placeholder.svg"}
              alt={description}
              className="w-16 h-16 mb-2"
              onError={(e) => {
                const target = e.target as HTMLImageElement
                target.style.display = "none"
                const parent = target.parentElement
                if (parent) {
                  const span = document.createElement("span")
                  span.className = "text-4xl mb-2"
                  span.textContent = getWeatherEmoji(description.split(" ")[0])
                  parent.insertBefore(span, target)
                }
              }}
            />
          </div>
        </div>
      </CardContent>
    </Card>
  )
}
