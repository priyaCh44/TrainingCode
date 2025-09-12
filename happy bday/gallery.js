// Gallery functionality
let currentPhotoIndex = 0
let isSlideshow = false
let slideshowInterval
let timerInterval
const photos = document.querySelectorAll(".hanging-photo")
const totalPhotos = photos.length

// Initialize gallery
document.addEventListener("DOMContentLoaded", () => {
  initializeGallery()
  setupEventListeners()
})

function initializeGallery() {
  // Add click events to photos
  photos.forEach((photo, index) => {
    photo.addEventListener("click", () => {
      if (!isSlideshow) {
        showPhotoInSlideshow(index)
      }
    })
  })
}

function setupEventListeners() {
  const slideshowBtn = document.getElementById("slideshowBtn")
  const prevBtn = document.getElementById("prevBtn")
  const nextBtn = document.getElementById("nextBtn")
  const closeSlideshow = document.getElementById("closeSlideshow")

  slideshowBtn.addEventListener("click", toggleSlideshow)
  prevBtn.addEventListener("click", () => navigatePhoto(-1))
  nextBtn.addEventListener("click", () => navigatePhoto(1))
  closeSlideshow.addEventListener("click", exitSlideshow)

  // Keyboard navigation
  document.addEventListener("keydown", handleKeyPress)
}

function toggleSlideshow() {
  const slideshowBtn = document.getElementById("slideshowBtn")

  if (!isSlideshow) {
    startSlideshow()
    slideshowBtn.innerHTML = '<span class="btn-icon">⏸️</span>Stop Slideshow'
  } else {
    stopSlideshow()
    slideshowBtn.innerHTML = '<span class="btn-icon">▶️</span>Start Slideshow'
  }
}

function startSlideshow() {
  isSlideshow = true
  currentPhotoIndex = 0
  showPhotoInSlideshow(currentPhotoIndex)

  slideshowInterval = setInterval(() => {
    currentPhotoIndex = (currentPhotoIndex + 1) % totalPhotos
    showPhotoInSlideshow(currentPhotoIndex)
  }, 5000)
}

function stopSlideshow() {
  isSlideshow = false
  clearInterval(slideshowInterval)
  clearInterval(timerInterval)
  exitSlideshow()
}

function showPhotoInSlideshow(index) {
  const slideshowMode = document.getElementById("slideshowMode")
  const slideshowImage = document.getElementById("slideshowImage")
  const slideshowText = document.getElementById("slideshowText")
  const timerBar = document.getElementById("timerBar")

  const photo = photos[index]
  const img = photo.querySelector(".gallery-photo")
  const message = photo.querySelector(".message-content p")

  slideshowImage.src = img.src
  slideshowImage.alt = img.alt
  slideshowText.textContent = message.textContent

  slideshowMode.classList.add("active")

  // Reset and start timer
  timerBar.style.width = "0%"
  clearInterval(timerInterval)

  if (isSlideshow) {
    let progress = 0
    timerInterval = setInterval(() => {
      progress += 2
      timerBar.style.width = progress + "%"
      if (progress >= 100) {
        clearInterval(timerInterval)
      }
    }, 100)
  }
}

function navigatePhoto(direction) {
  currentPhotoIndex += direction

  if (currentPhotoIndex < 0) {
    currentPhotoIndex = totalPhotos - 1
  } else if (currentPhotoIndex >= totalPhotos) {
    currentPhotoIndex = 0
  }

  // Scroll to photo in carousel
  const targetPhoto = photos[currentPhotoIndex]
  targetPhoto.scrollIntoView({ behavior: "smooth", inline: "center" })

  // Update active photo
  photos.forEach((photo) => photo.classList.remove("active"))
  targetPhoto.classList.add("active")
}

function exitSlideshow() {
  const slideshowMode = document.getElementById("slideshowMode")
  slideshowMode.classList.remove("active")
  clearInterval(timerInterval)

  if (isSlideshow) {
    stopSlideshow()
    const slideshowBtn = document.getElementById("slideshowBtn")
    slideshowBtn.innerHTML = '<span class="btn-icon">▶️</span>Start Slideshow'
  }
}

function handleKeyPress(e) {
  const slideshowMode = document.getElementById("slideshowMode")

  if (slideshowMode.classList.contains("active")) {
    switch (e.key) {
      case "Escape":
        exitSlideshow()
        break
      case "ArrowLeft":
        if (!isSlideshow) {
          currentPhotoIndex = (currentPhotoIndex - 1 + totalPhotos) % totalPhotos
          showPhotoInSlideshow(currentPhotoIndex)
        }
        break
      case "ArrowRight":
        if (!isSlideshow) {
          currentPhotoIndex = (currentPhotoIndex + 1) % totalPhotos
          showPhotoInSlideshow(currentPhotoIndex)
        }
        break
      case " ":
        e.preventDefault()
        toggleSlideshow()
        break
    }
  }
}

// Add floating hearts animation
function createFloatingHearts() {
  const heartsContainer = document.querySelector(".floating-hearts")

  setInterval(() => {
    const heart = document.createElement("div")
    heart.innerHTML = "💕"
    heart.style.position = "absolute"
    heart.style.left = Math.random() * 100 + "%"
    heart.style.fontSize = Math.random() * 20 + 15 + "px"
    heart.style.opacity = "0.7"
    heart.style.pointerEvents = "none"
    heart.style.animation = "floatUp 4s ease-out forwards"

    heartsContainer.appendChild(heart)

    setTimeout(() => {
      heart.remove()
    }, 4000)
  }, 2000)
}

// Add sparkles animation
function createSparkles() {
  const sparklesContainer = document.querySelector(".sparkles")

  setInterval(() => {
    const sparkle = document.createElement("div")
    sparkle.innerHTML = "✨"
    sparkle.style.position = "absolute"
    sparkle.style.left = Math.random() * 100 + "%"
    sparkle.style.top = Math.random() * 100 + "%"
    sparkle.style.fontSize = Math.random() * 15 + 10 + "px"
    sparkle.style.opacity = "0.8"
    sparkle.style.pointerEvents = "none"
    sparkle.style.animation = "sparkle 2s ease-out forwards"

    sparklesContainer.appendChild(sparkle)

    setTimeout(() => {
      sparkle.remove()
    }, 2000)
  }, 1500)
}

// Start animations
createFloatingHearts()
createSparkles()


  window.addEventListener("load", () => {
    const bgm = document.getElementById("bgm");
    bgm.muted = false;  // autoplay ke baad unmute
  });
