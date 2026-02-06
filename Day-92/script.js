const mouseFollower = document.querySelector(".mouse-follower")

addEventListener("mousemove", (e) => {
    const {clientX, clientY} = e

    x = clientX
    y = clientY


})

function far() {
    mouseFollower.style.transform = `translate(${x}px,${y}px)`
    requestAnimationFrame(far)
}