// ===============================
// 📌 Animación de la sección breadcrumb al hacer scroll
// ===============================
document.addEventListener("DOMContentLoaded", () => {
    const breadcrumb = document.querySelector(".breadcrumb-content");

    function checkScroll() {
        const trigger = window.innerHeight * 0.85;
        const top = breadcrumb.getBoundingClientRect().top;

        if (top < trigger) {
            breadcrumb.classList.add("visible");
        }
    }

    window.addEventListener("scroll", checkScroll);
    checkScroll();
});