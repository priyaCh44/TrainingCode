document.addEventListener("DOMContentLoaded", () => {
  setupGiftBoxes()
})

function setupGiftBoxes() {
  const giftBoxes = document.querySelectorAll(".gift-box")

  giftBoxes.forEach((giftBox) => {
    const wrapper = giftBox.querySelector(".gift-wrapper")
    const content = giftBox.querySelector(".gift-content")

    giftBox.addEventListener("click", () => {
      if (content.style.display === "none" || !content.style.display) {
        // Unwrap gift
        wrapper.style.transform = "scale(0) rotate(360deg)"
        wrapper.style.opacity = "0"

        setTimeout(() => {
          wrapper.style.display = "none"
          content.style.display = "block"

          // Create confetti explosion
          createConfettiExplosion(giftBox)

          // Play unwrap sound effect (if you add audio)
          // playUnwrapSound();
        }, 500)
      }
    })
  })
}

function createConfettiExplosion(container) {
  const colors = ["#ff6b9d", "#c44569", "#6c5ce7", "#00b894", "#ffd700", "#e17055"]
  const confettiCount = 30

  for (let i = 0; i < confettiCount; i++) {
    setTimeout(() => {
      const confetti = document.createElement("div")
      confetti.style.position = "absolute"
      confetti.style.left = "50%"
      confetti.style.top = "50%"
      confetti.style.width = "8px"
      confetti.style.height = "8px"
      confetti.style.backgroundColor = colors[Math.floor(Math.random() * colors.length)]
      confetti.style.borderRadius = Math.random() > 0.5 ? "50%" : "0"
      confetti.style.pointerEvents = "none"
      confetti.style.zIndex = "1000"

      const angle = (Math.PI * 2 * i) / confettiCount
      const velocity = Math.random() * 100 + 50
      const gravity = 0.5
      const friction = 0.99

      let x = 0
      let y = 0
      let vx = Math.cos(angle) * velocity
      let vy = Math.sin(angle) * velocity

      confetti.style.transform = `translate(${x}px, ${y}px)`

      container.style.position = "relative"
      container.appendChild(confetti)

      const animate = () => {
        vx *= friction
        vy = vy * friction + gravity
        x += vx * 0.02
        y += vy * 0.02

        confetti.style.transform = `translate(${x}px, ${y}px) rotate(${x * 2}deg)`

        if (y < 200) {
          requestAnimationFrame(animate)
        } else {
          confetti.remove()
        }
      }

      animate()
    }, i * 20)
  }
}

// Navigation functions
function goToLetter() {
  window.location.href = "letter.html"
}

function goToHome() {
  window.location.href = "index.html"
}
