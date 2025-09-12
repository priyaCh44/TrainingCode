"use client"

import type React from "react"

import { useState, useEffect } from "react"
import { Button } from "@/components/ui/button"
import { Input } from "@/components/ui/input"
import { Card, CardContent, CardDescription, CardHeader, CardTitle } from "@/components/ui/card"
import { useAuth } from "@/lib/auth"
import { Search, LogOut, MapPin, Thermometer, Droplets, Wind, Eye, Gauge } from "lucide-react"
import WeatherCard from "@/components/weather-card"
import { getWeatherData, getCurrentLocation, type WeatherData } from "@/lib/weather-api"

export default function WeatherDashboard() {
  const { user, logout } = useAuth()
  const [city, setCity] = useState("")
  const [weatherData, setWeatherData] = useState<WeatherData | null>(null)
  const [loading, setLoading] = useState(false)
  const [error, setError] = useState("")

  // Load default location on mount
  useEffect(() => {
    loadCurrentLocationWeather()
  }, [])

  const loadCurrentLocationWeather = async () => {
    setLoading(true)
    setError("")

    try {
      const location = await getCurrentLocation()
      const data = await getWeatherData(location.lat, location.lon)
      setWeatherData(data)
    } catch (err) {
      // Fallback to Delhi if geolocation fails
      try {
        const data = await getWeatherData(28.6139, 77.209) // Delhi coordinates
        setWeatherData(data)
      } catch (fallbackErr) {
        setError("Unable to load weather data. Please try searching for a city.")
      }
    } finally {
      setLoading(false)
    }
  }

  const handleSearch = async (e: React.FormEvent) => {
    e.preventDefault()
    if (!city.trim()) return

    setLoading(true)
    setError("")

    try {
      const data = await getWeatherData(city)
      setWeatherData(data)
      setCity("")
    } catch (err) {
      setError("City not found. Please try again.")
    } finally {
      setLoading(false)
    }
  }

  const formatTime = (timestamp: number) => {
    return new Date(timestamp * 1000).toLocaleTimeString("en-US", {
      hour: "2-digit",
      minute: "2-digit",
    })
  }

  return (
    <div className="min-h-screen bg-gradient-to-br from-primary/5 via-background to-secondary/5">
      {/* Header */}
      <header className="bg-card/80 backdrop-blur-sm border-b border-border/50 sticky top-0 z-10">
        <div className="container mx-auto px-4 py-4">
          <div className="flex items-center justify-between">
            <div className="flex items-center space-x-3">
              <div className="bg-primary rounded-full p-2">
                <Thermometer className="w-6 h-6 text-primary-foreground" />
              </div>
              <div>
                <h1 className="text-xl font-bold">WeatherPro</h1>
                <p className="text-sm text-muted-foreground">Welcome back, {user?.name}</p>
              </div>
            </div>
            <Button variant="outline" onClick={logout} className="flex items-center space-x-2 bg-transparent">
              <LogOut className="w-4 h-4" />
              <span>Logout</span>
            </Button>
          </div>
        </div>
      </header>

      <main className="container mx-auto px-4 py-8">
        {/* Search Section */}
        <div className="mb-8 animate-fade-in-up">
          <Card className="bg-card/80 backdrop-blur-sm border-border/50">
            <CardHeader>
              <CardTitle className="flex items-center space-x-2">
                <Search className="w-5 h-5" />
                <span>Search Weather</span>
              </CardTitle>
              <CardDescription>Enter a city name to get current weather information</CardDescription>
            </CardHeader>
            <CardContent>
              <form onSubmit={handleSearch} className="flex space-x-2">
                <Input
                  placeholder="Enter city name..."
                  value={city}
                  onChange={(e) => setCity(e.target.value)}
                  className="flex-1"
                  disabled={loading}
                />
                <Button type="submit" disabled={loading || !city.trim()}>
                  {loading ? "Searching..." : "Search"}
                </Button>
              </form>
              <div className="mt-4 flex flex-wrap gap-2">
                <Button variant="outline" size="sm" onClick={() => setCity("London")} disabled={loading}>
                  London
                </Button>
                <Button variant="outline" size="sm" onClick={() => setCity("New York")} disabled={loading}>
                  New York
                </Button>
                <Button variant="outline" size="sm" onClick={() => setCity("Tokyo")} disabled={loading}>
                  Tokyo
                </Button>
                <Button variant="outline" size="sm" onClick={loadCurrentLocationWeather} disabled={loading}>
                  <MapPin className="w-4 h-4 mr-1" />
                  Current Location
                </Button>
              </div>
            </CardContent>
          </Card>
        </div>

        {/* Error Message */}
        {error && (
          <div className="mb-6 p-4 bg-destructive/10 border border-destructive/20 rounded-lg text-destructive text-center animate-fade-in-up">
            {error}
          </div>
        )}

        {/* Loading State */}
        {loading && (
          <div className="flex items-center justify-center py-12">
            <div className="animate-spin rounded-full h-12 w-12 border-b-2 border-primary"></div>
          </div>
        )}

        {/* Weather Data */}
        {weatherData && !loading && (
          <div className="space-y-6 animate-fade-in-up">
            {/* Main Weather Card */}
            <WeatherCard
              title={`${weatherData.name}, ${weatherData.sys.country}`}
              temperature={Math.round(weatherData.main.temp)}
              description={weatherData.weather[0].description}
              icon={weatherData.weather[0].icon}
              isMain={true}
            />

            {/* Weather Details Grid */}
            <div className="grid grid-cols-1 md:grid-cols-2 lg:grid-cols-4 gap-4">
              <Card className="bg-card/80 backdrop-blur-sm border-border/50 hover:shadow-lg transition-all duration-200">
                <CardContent className="p-6">
                  <div className="flex items-center space-x-3">
                    <div className="bg-primary/10 rounded-full p-3">
                      <Thermometer className="w-6 h-6 text-primary" />
                    </div>
                    <div>
                      <p className="text-sm text-muted-foreground">Feels Like</p>
                      <p className="text-2xl font-bold">{Math.round(weatherData.main.feels_like)}°C</p>
                    </div>
                  </div>
                </CardContent>
              </Card>

              <Card className="bg-card/80 backdrop-blur-sm border-border/50 hover:shadow-lg transition-all duration-200">
                <CardContent className="p-6">
                  <div className="flex items-center space-x-3">
                    <div className="bg-secondary/10 rounded-full p-3">
                      <Droplets className="w-6 h-6 text-secondary" />
                    </div>
                    <div>
                      <p className="text-sm text-muted-foreground">Humidity</p>
                      <p className="text-2xl font-bold">{weatherData.main.humidity}%</p>
                    </div>
                  </div>
                </CardContent>
              </Card>

              <Card className="bg-card/80 backdrop-blur-sm border-border/50 hover:shadow-lg transition-all duration-200">
                <CardContent className="p-6">
                  <div className="flex items-center space-x-3">
                    <div className="bg-primary/10 rounded-full p-3">
                      <Wind className="w-6 h-6 text-primary" />
                    </div>
                    <div>
                      <p className="text-sm text-muted-foreground">Wind Speed</p>
                      <p className="text-2xl font-bold">{weatherData.wind.speed} m/s</p>
                    </div>
                  </div>
                </CardContent>
              </Card>

              <Card className="bg-card/80 backdrop-blur-sm border-border/50 hover:shadow-lg transition-all duration-200">
                <CardContent className="p-6">
                  <div className="flex items-center space-x-3">
                    <div className="bg-secondary/10 rounded-full p-3">
                      <Gauge className="w-6 h-6 text-secondary" />
                    </div>
                    <div>
                      <p className="text-sm text-muted-foreground">Pressure</p>
                      <p className="text-2xl font-bold">{weatherData.main.pressure} hPa</p>
                    </div>
                  </div>
                </CardContent>
              </Card>
            </div>

            {/* Additional Info */}
            <div className="grid grid-cols-1 md:grid-cols-2 gap-4">
              <Card className="bg-card/80 backdrop-blur-sm border-border/50">
                <CardHeader>
                  <CardTitle className="flex items-center space-x-2">
                    <Eye className="w-5 h-5" />
                    <span>Visibility</span>
                  </CardTitle>
                </CardHeader>
                <CardContent>
                  <p className="text-3xl font-bold">{(weatherData.visibility / 1000).toFixed(1)} km</p>
                  <p className="text-sm text-muted-foreground">Clear visibility</p>
                </CardContent>
              </Card>

              <Card className="bg-card/80 backdrop-blur-sm border-border/50">
                <CardHeader>
                  <CardTitle>Sun Times</CardTitle>
                </CardHeader>
                <CardContent>
                  <div className="space-y-2">
                    <div className="flex justify-between">
                      <span className="text-muted-foreground">Sunrise:</span>
                      <span className="font-semibold">{formatTime(weatherData.sys.sunrise)}</span>
                    </div>
                    <div className="flex justify-between">
                      <span className="text-muted-foreground">Sunset:</span>
                      <span className="font-semibold">{formatTime(weatherData.sys.sunset)}</span>
                    </div>
                  </div>
                </CardContent>
              </Card>
            </div>
          </div>
        )}
      </main>
    </div>
  )
}
