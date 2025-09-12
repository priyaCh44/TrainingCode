document.addEventListener("DOMContentLoaded", () => {
  setupEnvelopeAnimation()
})

function setupEnvelopeAnimation() {
  const openBtn = document.getElementById("openEnvelope")
  const envelope = document.getElementById("envelope")
  const envelopeFlap = document.getElementById("envelopeFlap")
  const envelopeAnimation = document.getElementById("envelopeAnimation")
  const letterContent = document.getElementById("letterContent")
  const letterNavigation = document.getElementById("letterNavigation")

  openBtn.addEventListener("click", () => {
    // Open envelope flap
    envelopeFlap.classList.add("open")

    // Hide envelope question
    openBtn.parentElement.style.opacity = "0"

    setTimeout(() => {
      // Hide entire envelope animation
      envelopeAnimation.style.display = "none"

      // Show letter content
      letterContent.style.display = "block"
      letterNavigation.style.display = "block"

      // Create floating hearts
      createFloatingHearts()
    }, 1000)
  })
}

function createFloatingHearts() {
  const heartsContainer = document.getElementById("floatingHearts")
  const hearts = ["💖", "💕", "❤️", "💗", "💘", "💝"]

  // Create continuous floating hearts
  setInterval(() => {
    const heart = document.createElement("div")
    heart.textContent = hearts[Math.floor(Math.random() * hearts.length)]
    heart.style.position = "absolute"
    heart.style.left = Math.random() * 100 + "%"
    heart.style.top = "100%"
    heart.style.fontSize = Math.random() * 1 + 1.5 + "rem"
    heart.style.pointerEvents = "none"
    heart.style.animation = `heartFloat ${Math.random() * 2 + 4}s linear forwards`
    heart.style.opacity = Math.random() * 0.5 + 0.5

    heartsContainer.appendChild(heart)

    setTimeout(() => {
      heart.remove()
    }, 6000)
  }, 500)
}

// Navigation functions
function goToVideos() {
  window.location.href = "videos.html"
}

function goToGifts() {
  window.location.href = "gifts.html"
}

// Add heart float animation
const style = document.createElement("style")
style.textContent = `
    @keyframes heartFloat {
        0% {
            transform: translateY(0) rotate(0deg) scale(1);
            opacity: 0.8;
        }
        50% {
            transform: translateY(-50vh) rotate(180deg) scale(1.2);
            opacity: 1;
        }
        100% {
            transform: translateY(-100vh) rotate(360deg) scale(0.8);
            opacity: 0;
        }
    }
`
document.head.appendChild(style)


 window.addEventListener("load", () => {
    const bgm = document.getElementById("Bgm");
    bgm.muted = false;  // autoplay ke baad unmute
  });