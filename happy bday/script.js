// // Home page functionality
// document.addEventListener("DOMContentLoaded", () => {
//   const candles = document.querySelectorAll(".candle")
//   const celebrationMessage = document.getElementById("celebrationMessage")
//   const navigationButtons = document.getElementById("navigationButtons")
//   const musicToggle = document.getElementById("musicToggle")
//   const backgroundMusic = document.getElementById("backgroundMusic")
//   const candleBlowSound = document.getElementById("candleBlowSound")
//   const celebrationSound = document.getElementById("celebrationSound")

//   let blownCandles = 0
//   let musicPlaying = false

//   // Music controls
//   if (musicToggle && backgroundMusic) {
//     musicToggle.addEventListener("click", () => {
//       if (musicPlaying) {
//         backgroundMusic.pause()
//         musicToggle.textContent = "🎵"
//         musicPlaying = false
//       } else {
//         backgroundMusic.play().catch((e) => console.log("Audio play failed:", e))
//         musicToggle.textContent = "🔇"
//         musicPlaying = true
//       }
//     })
//   }

//   // Candle blowing functionality - hover to blow
//   candles.forEach((candle) => {
//     candle.addEventListener("mouseenter", function () {
//       if (!this.classList.contains("blown")) {
//         this.classList.add("blown")
//         blownCandles++

//         // Play candle blow sound
//         if (candleBlowSound) {
//           candleBlowSound.currentTime = 0
//           candleBlowSound.play().catch((e) => console.log("Audio play failed:", e))
//         }

//         // Check if all candles are blown
//         if (blownCandles === candles.length) {
//           setTimeout(() => {
//             celebrationMessage.style.display = "block"
//             navigationButtons.style.display = "block"

//             // Play celebration sound
//             if (celebrationSound) {
//               celebrationSound.play().catch((e) => console.log("Audio play failed:", e))
//             }

//             // Create floating hearts
//             createFloatingHearts()
//           }, 500)
//         }
//       }
//     })
//   })

//   // Create floating hearts effect
//   function createFloatingHearts() {
//     for (let i = 0; i < 20; i++) {
//       setTimeout(() => {
//         const heart = document.createElement("div")
//         heart.innerHTML = "💖"
//         heart.style.position = "fixed"
//         heart.style.left = Math.random() * window.innerWidth + "px"
//         heart.style.top = window.innerHeight + "px"
//         heart.style.fontSize = "2rem"
//         heart.style.pointerEvents = "none"
//         heart.style.zIndex = "1000"
//         heart.style.animation = "floatUp 3s ease-out forwards"

//         document.body.appendChild(heart)

//         setTimeout(() => {
//           heart.remove()
//         }, 3000)
//       }, i * 200)
//     }
//   }

//   // Auto-start music after user interaction
//   document.addEventListener(
//     "click",
//     () => {
//       if (!musicPlaying && backgroundMusic) {
//         backgroundMusic.play().catch((e) => console.log("Audio play failed:", e))
//         musicToggle.textContent = "🔇"
//         musicPlaying = true
//       }
//     },
//     { once: true },
//   )
// })



// Home page functionality
const candlesBlown = [false, false, false, false]
let blownCount = 0

document.addEventListener("DOMContentLoaded", () => {
  // Show birthday message with animation
  setTimeout(() => {
    const message = document.getElementById("birthdayMessage")
    if (message) {
      message.style.opacity = "1"
      message.style.transform = "translateY(0)"
    }
  }, 1000)

  // Add hover event listeners to candles for easy blowing
  const candles = document.querySelectorAll(".candle")
  candles.forEach((candle, index) => {
    candle.addEventListener("mouseenter", () => blowCandle(index))
  })

  updateProgress()
})

function blowCandle(index) {
  if (!candlesBlown[index]) {
    candlesBlown[index] = true
    blownCount++

    // Hide flame and show smoke
    const flame = document.getElementById(`flame-${index}`)
    const smoke = document.getElementById(`smoke-${index}`)

    if (flame && smoke) {
      flame.classList.add("blown")
      smoke.classList.add("show")
    }

    updateProgress()

    // Check if all candles are blown
    if (blownCount === 4) {
      setTimeout(showNavigation, 1000)
    }
  }
}

function updateProgress() {
  const progressText = document.getElementById("progressText")
  if (progressText) {
    progressText.textContent = `Candles blown: ${blownCount}/4`
  }
}

function showNavigation() {
  const navigation = document.getElementById("navigationContainer")
  if (navigation) {
    navigation.classList.add("show")

    // Add confetti effect
    createConfetti()
  }
}

function createConfetti() {
  const colors = ["#ff6b9d", "#c44569", "#6c5ce7", "#00b894", "#ffd700"]
  const confettiCount = 50

  for (let i = 0; i < confettiCount; i++) {
    setTimeout(() => {
      const confetti = document.createElement("div")
      confetti.style.position = "fixed"
      confetti.style.left = Math.random() * 100 + "vw"
      confetti.style.top = "-10px"
      confetti.style.width = "10px"
      confetti.style.height = "10px"
      confetti.style.backgroundColor = colors[Math.floor(Math.random() * colors.length)]
      confetti.style.borderRadius = "50%"
      confetti.style.pointerEvents = "none"
      confetti.style.zIndex = "1000"
      confetti.style.animation = `fall ${Math.random() * 3 + 2}s linear forwards`

      document.body.appendChild(confetti)

      setTimeout(() => {
        confetti.remove()
      }, 5000)
    }, i * 100)
  }
}

// Navigation functions
function goToPhotos() {
  window.location.href = "gallery.html"
}

function goToVideos() {
  window.location.href = "videos.html"
}

function goToLetter() {
  window.location.href = "letter.html"
}

function goToGifts() {
  window.location.href = "gifts.html"
}

function goToHome() {
  window.location.href = "index.html"
}

// Add fall animation for confetti
const style = document.createElement("style")
style.textContent = `
    @keyframes fall {
        to {
            transform: translateY(100vh) rotate(360deg);
        }
    }
`
document.head.appendChild(style)


 window.addEventListener("DOMContentLoaded", () => {
      const bgm = document.getElementById("index");
      
      // Autoplay ko trick karne ke liye pehle muted start karte hain
      bgm.play().then(() => {
        // jaisi hi play start ho, unmute kar do
        bgm.muted = false;
      }).catch((err) => {
        console.log("Autoplay block hua:", err);
      });
    });