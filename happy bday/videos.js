document.addEventListener("DOMContentLoaded", () => {
  setupVideoCards()
})

function setupVideoCards() {
  const videoCards = document.querySelectorAll(".video-card")

  videoCards.forEach((card) => {
    const placeholder = card.querySelector(".video-placeholder")
    const video = card.querySelector("video")

    placeholder.addEventListener("click", () => {
      // Hide placeholder and show video
      placeholder.style.display = "none"
      video.style.display = "block"
      video.play()

      // Add sparkle effect
      createSparkles(card)
    })

    // Return to placeholder when video ends
    video.addEventListener("ended", () => {
      video.style.display = "none"
      placeholder.style.display = "flex"
    })
  })
}

function createSparkles(container) {
  const sparkles = ["✨", "⭐", "💫", "🌟"]

  for (let i = 0; i < 8; i++) {
    setTimeout(() => {
      const sparkle = document.createElement("div")
      sparkle.textContent = sparkles[Math.floor(Math.random() * sparkles.length)]
      sparkle.style.position = "absolute"
      sparkle.style.left = Math.random() * 100 + "%"
      sparkle.style.top = Math.random() * 100 + "%"
      sparkle.style.fontSize = "1.5rem"
      sparkle.style.pointerEvents = "none"
      sparkle.style.zIndex = "100"
      sparkle.style.animation = "sparkleFloat 2s ease-out forwards"

      container.style.position = "relative"
      container.appendChild(sparkle)

      setTimeout(() => {
        sparkle.remove()
      }, 2000)
    }, i * 100)
  }
}

// Navigation functions
function goToPhotos() {
  window.location.href = "gallery.html"
}

function goToLetter() {
  window.location.href = "letter.html"
}

function goToGifts() {
  window.location.href = "gifts.html"
}

// Add sparkle animation
const style = document.createElement("style")
style.textContent = `
    @keyframes sparkleFloat {
        0% {
            transform: scale(0) rotate(0deg);
            opacity: 1;
        }
        50% {
            transform: scale(1) rotate(180deg);
            opacity: 1;
        }
        100% {
            transform: scale(0) rotate(360deg);
            opacity: 0;
        }
    }
`
document.head.appendChild(style)
