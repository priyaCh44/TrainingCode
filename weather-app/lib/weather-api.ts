// Weather API integration using OpenWeatherMap
export interface WeatherData {
  coord: {
    lon: number
    lat: number
  }
  weather: Array<{
    id: number
    main: string
    description: string
    icon: string
  }>
  base: string
  main: {
    temp: number
    feels_like: number
    temp_min: number
    temp_max: number
    pressure: number
    humidity: number
  }
  visibility: number
  wind: {
    speed: number
    deg: number
  }
  clouds: {
    all: number
  }
  dt: number
  sys: {
    type: number
    id: number
    country: string
    sunrise: number
    sunset: number
  }
  timezone: number
  id: number
  name: string
  cod: number
}

// Demo API key - in production, this should be in environment variables
const API_KEY = "demo_key"
const BASE_URL = "https://api.openweathermap.org/data/2.5"

// Mock weather data for demo purposes
const mockWeatherData: WeatherData = {
  coord: { lon: 77.209, lat: 28.6139 },
  weather: [
    {
      id: 800,
      main: "Clear",
      description: "clear sky",
      icon: "01d",
    },
  ],
  base: "stations",
  main: {
    temp: 25,
    feels_like: 27,
    temp_min: 22,
    temp_max: 28,
    pressure: 1013,
    humidity: 65,
  },
  visibility: 10000,
  wind: {
    speed: 3.5,
    deg: 180,
  },
  clouds: {
    all: 0,
  },
  dt: Date.now() / 1000,
  sys: {
    type: 1,
    id: 9165,
    country: "IN",
    sunrise: Date.now() / 1000 - 3600,
    sunset: Date.now() / 1000 + 3600,
  },
  timezone: 19800,
  id: 1273294,
  name: "Delhi",
  cod: 200,
}

// Generate realistic weather variations based on city
const generateWeatherForCity = (cityName: string): WeatherData => {
  const cities: Record<string, Partial<WeatherData>> = {
    london: {
      name: "London",
      sys: { country: "GB", sunrise: Date.now() / 1000 - 2000, sunset: Date.now() / 1000 + 4000 },
      main: { temp: 15, feels_like: 13, temp_min: 12, temp_max: 18, pressure: 1020, humidity: 78 },
      weather: [{ id: 803, main: "Clouds", description: "broken clouds", icon: "04d" }],
      wind: { speed: 4.2, deg: 220 },
      coord: { lat: 51.5074, lon: -0.1278 },
    },
    "new york": {
      name: "New York",
      sys: { country: "US", sunrise: Date.now() / 1000 - 1800, sunset: Date.now() / 1000 + 4200 },
      main: { temp: 22, feels_like: 24, temp_min: 19, temp_max: 25, pressure: 1015, humidity: 60 },
      weather: [{ id: 801, main: "Clouds", description: "few clouds", icon: "02d" }],
      wind: { speed: 2.8, deg: 180 },
      coord: { lat: 40.7128, lon: -74.006 },
    },
    tokyo: {
      name: "Tokyo",
      sys: { country: "JP", sunrise: Date.now() / 1000 - 1500, sunset: Date.now() / 1000 + 4500 },
      main: { temp: 28, feels_like: 31, temp_min: 25, temp_max: 30, pressure: 1008, humidity: 72 },
      weather: [{ id: 500, main: "Rain", description: "light rain", icon: "10d" }],
      wind: { speed: 1.5, deg: 90 },
      coord: { lat: 35.6762, lon: 139.6503 },
    },
    paris: {
      name: "Paris",
      sys: { country: "FR", sunrise: Date.now() / 1000 - 1900, sunset: Date.now() / 1000 + 4100 },
      main: { temp: 18, feels_like: 16, temp_min: 15, temp_max: 21, pressure: 1018, humidity: 68 },
      weather: [{ id: 802, main: "Clouds", description: "scattered clouds", icon: "03d" }],
      wind: { speed: 3.1, deg: 200 },
      coord: { lat: 48.8566, lon: 2.3522 },
    },
    mumbai: {
      name: "Mumbai",
      sys: { country: "IN", sunrise: Date.now() / 1000 - 1600, sunset: Date.now() / 1000 + 4400 },
      main: { temp: 32, feels_like: 36, temp_min: 29, temp_max: 34, pressure: 1005, humidity: 85 },
      weather: [{ id: 721, main: "Haze", description: "haze", icon: "50d" }],
      wind: { speed: 2.2, deg: 270 },
      coord: { lat: 19.076, lon: 72.8777 },
    },
  }

  const cityKey = cityName.toLowerCase()
  const cityData = cities[cityKey] || cities["delhi"]

  return {
    ...mockWeatherData,
    ...cityData,
    dt: Date.now() / 1000,
    visibility: Math.floor(Math.random() * 5000) + 5000,
    clouds: { all: Math.floor(Math.random() * 100) },
  } as WeatherData
}

export async function getWeatherData(cityOrLat: string | number, lon?: number): Promise<WeatherData> {
  // Simulate API delay
  await new Promise((resolve) => setTimeout(resolve, 800))

  try {
    if (typeof cityOrLat === "string") {
      // Search by city name
      return generateWeatherForCity(cityOrLat)
    } else if (typeof cityOrLat === "number" && lon !== undefined) {
      // Search by coordinates - return Delhi data for demo
      return {
        ...mockWeatherData,
        coord: { lat: cityOrLat, lon },
        dt: Date.now() / 1000,
      }
    }

    throw new Error("Invalid parameters")
  } catch (error) {
    throw new Error("Weather data not available")
  }
}

export async function getCurrentLocation(): Promise<{ lat: number; lon: number }> {
  return new Promise((resolve, reject) => {
    if (!navigator.geolocation) {
      reject(new Error("Geolocation is not supported"))
      return
    }

    navigator.geolocation.getCurrentPosition(
      (position) => {
        resolve({
          lat: position.coords.latitude,
          lon: position.coords.longitude,
        })
      },
      (error) => {
        reject(new Error("Unable to get location"))
      },
      {
        timeout: 10000,
        enableHighAccuracy: true,
      },
    )
  })
}

export function getWeatherIconUrl(iconCode: string): string {
  return `https://openweathermap.org/img/wn/${iconCode}@2x.png`
}

// Weather condition mappings for better icons
export function getWeatherEmoji(weatherMain: string): string {
  const emojiMap: Record<string, string> = {
    Clear: "☀️",
    Clouds: "☁️",
    Rain: "🌧️",
    Drizzle: "🌦️",
    Thunderstorm: "⛈️",
    Snow: "❄️",
    Mist: "🌫️",
    Haze: "🌫️",
    Fog: "🌫️",
  }

  return emojiMap[weatherMain] || "🌤️"
}
