"use client"

import { useAuth } from "@/lib/auth"
import LoginPage from "@/components/login-page"
import WeatherDashboard from "@/components/weather-dashboard"

export default function Home() {
  const { user, isLoading } = useAuth()

  if (isLoading) {
    return (
      <div className="min-h-screen bg-gradient-to-br from-primary/20 to-secondary/20 flex items-center justify-center">
        <div className="animate-spin rounded-full h-12 w-12 border-b-2 border-primary"></div>
      </div>
    )
  }

  return user ? <WeatherDashboard /> : <LoginPage />
}
