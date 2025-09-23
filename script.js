// ===============================
// 📌 Menú Hamburguesa
// ===============================
const hamburger = document.getElementById("hamburger");
const navMenu = document.getElementById("menu");

if (hamburger && navMenu) {
    hamburger.addEventListener("click", () => {
        navMenu.classList.toggle("show");
        hamburger.classList.toggle("active");
    });

    // Cerrar menú al hacer clic en un enlace
    navMenu.querySelectorAll("a").forEach(link => {
        link.addEventListener("click", () => {
            navMenu.classList.remove("show");
            hamburger.classList.remove("active");
        });
    });
}

// ===============================
// 📌 Marcar enlace activo
// ===============================
const enlaces = document.querySelectorAll("nav a");
const currentPage = window.location.pathname.split("/").pop() || "index.html";

enlaces.forEach(enlace => {
    if (enlace.getAttribute("href") === currentPage) {
        enlace.classList.add("active");
    }
});

// ===============================
// 📌 Animaciones al hacer scroll
// ===============================
const animElements = document.querySelectorAll(
    ".icon-box, .proyecto-card, .novedad-card, .convenios img, .card"
);

function showOnScroll() {
    const triggerBottom = window.innerHeight * 0.85;

    animElements.forEach(el => {
        const boxTop = el.getBoundingClientRect().top;

        if (boxTop < triggerBottom) {
            el.classList.add("visible");
        } else {
            el.classList.remove("visible");
        }
    });
}

window.addEventListener("scroll", showOnScroll);
document.addEventListener("DOMContentLoaded", showOnScroll);

// ===============================
// 📌 Animaciones de testimonio
// ===============================
const testimonios = document.querySelectorAll(".testimonio");

function animarTestimonios() {
    const triggerBottom = window.innerHeight * 0.8;

    testimonios.forEach(testimonio => {
        const boxTop = testimonio.getBoundingClientRect().top;

        if (boxTop < triggerBottom) {
            testimonio.classList.add("visible");
        } else {
            testimonio.classList.remove("visible");
        }
    });
}

window.addEventListener("scroll", animarTestimonios);
document.addEventListener("DOMContentLoaded", animarTestimonios);


// ===============================
// 📌 recuadro dos colores mas boton
// ===============================

  const sections = document.querySelectorAll('.about-left, .about-right');
  window.addEventListener('scroll', () => {
    sections.forEach(sec => {
      const rect = sec.getBoundingClientRect();
      if (rect.top < window.innerHeight - 100) {
        sec.style.opacity = "1";
        sec.style.transform = "translateY(0)";
      }
    });
  });

  // Estado inicial
  sections.forEach(sec => {
    sec.style.opacity = "0";
    sec.style.transform = "translateY(50px)";
    sec.style.transition = "all 0.8s ease-out";
  });