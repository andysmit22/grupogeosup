------------------------------------------
<!DOCTYPE html>
<html lang="es">

<head>
    <meta charset="UTF-8">
    <meta name="viewport" content="width=device-width, initial-scale=1.0">
    <title>Grupo Geosup</title>
    <!-- Bootstrap primero -->
    <link href="https://cdn.jsdelivr.net/npm/bootstrap@5.3.2/dist/css/bootstrap.min.css" rel="stylesheet">
    <!-- Tus estilos -->
    <link rel="stylesheet" href="style_redes_sociales.css">
    <link rel="stylesheet" href="styles.css">
    <script src="script.js" defer></script>
</head>

<body>
    <!--======================== Iconos flotantes ===========================-->
    <div class="social-floating">
        <a href="https://www.facebook.com/share/1688y4Cxyn/" target="_blank" class="social-icon">
            <img src="imagenes/icons8-facebook-48.png" alt="Facebook">
        </a>
        <a href="https://www.tiktok.com/@grupogeosup?_t=ZS-8zSj7WqwrlR&_r=1" target="_blank" class="social-icon">
            <img src="imagenes/icons8-tik-tok-48.png" alt="TikTok">
        </a>
        <a href="https://wa.me/965470491" target="_blank" class="social-icon">
            <img src="imagenes/icons8-whatsapp-48.png" alt="WhatsApp">
        </a>
    </div>
    <!--======================== FIN Iconos flotantes ===========================-->

    <!--======================== HEADER ===========================-->
    <header>
        <div class="logo">
            <img src="./imagenes/logo geosup1a.jpg" alt="Logo">
        </div>


        <nav id="menu">
            <a href="Index.html">Inicio</a>
            <a href="Proyectos.html">Proyectos</a>
            <a href="Nosotros.html">Nosotros</a>
            <a href="Novedades.html">Novedades</a>
            <a href="Convenios.html">Convenios</a>
            <a href="Contactos.html">Contactos</a>
            <a href="#login">Iniciar Sesión</a>
        </nav>

        <!-- ICONO HAMBURGUESA -->
        <div class="hamburger" id="hamburger">
            <span></span>
            <span></span>
            <span></span>
        </div>
    </header>
    <!--======================== FIN HEADER ===========================-->


    <!--======================== PORTADA PRINCIPAL ===========================-->

    <main class="hero-section" id="home">
        <h1 class="hero-title">
            <span>CONTRUCTORA </span>
            <span class="black">GRUPO GEOSUPO</span>
            <span class="black2"></span>
        </h1>

        <h4 class="sub_titulo1">LABORATORIO DE SUELOS Y PAVIMENTOS</h4>
        <p class="hero-desc">
            En Grupo Geosup ofrecemos servicios especializados de ingeniería civil y estudios de suelos, brindando análisis detallados y soluciones técnicas confiables para garantizar la seguridad, estabilidad y eficiencia de cada proyecto de construcción e infraestructura.
        </p>
        <button class="hero-btn">Quiero saber más</button>
        <img src="imagenes/logo geosup1a.jpg" alt="">
    </main>

    <!--======================== FIN PORTADA PRINCIPAL ===========================-->

    <!-- ==============================  SECCIÓN NOSOTROS  ============================= -->
    <section id="nosotros">
        <h2>Nosotros</h2>
        <div class="info-container">
            <div class="info-image">
                <img src="./imagenes/wed-048.jpg" alt="Obra de ingeniería">
            </div>
            <div class="info-icons">
                <div class="icon-box">
                    <span class="icon">🏗️</span>
                    <div>
                        <h3>Construcción</h3>
                        <p>Desarrollamos proyectos de construcción civil de alta calidad y eficiencia.</p>
                    </div>
                </div>
                <div class="icon-box">
                    <span class="icon">🛠️</span>
                    <div>
                        <h3>Mantenimiento</h3>
                        <p>Brindamos servicios de mantenimiento preventivo y correctivo.</p>
                    </div>
                </div>
                <div class="icon-box">
                    <span class="icon">📐</span>
                    <div>
                        <h3>Diseño</h3>
                        <p>Planificación arquitectónica y estructural con innovación tecnológica.</p>
                    </div>
                </div>
            </div>
        </div>
    </section>
    <!-- ============================== FIN SECCION NOSOTROS  =============================== -->

    <!-- ============================== SECCIÓN PUBLICIDAD  =============================== -->

    <section class="publicidad-section">
        <div class="publicidad-overlay"></div>
        <div class="publicidad-content">
            <div class="publicidad-info">
                <h2 class="publicidad-title">¡Impulsa tu proyecto con Ingeniería de Calidad!</h2>
                <p class="publicidad-desc">
                    Ofrecemos estudios de suelos, diseño estructural, supervisión de obras y asesoría técnica. Soluciones confiables para tu construcción.
                </p>
                <ul class="publicidad-list">
                    <li>✔️ Estudios Geotécnicos</li>
                    <li>✔️ Diseño y Cálculo Estructural</li>
                    <li>✔️ Supervisión de Obras</li>
                    <li>✔️ Asesoría Técnica</li>
                </ul>
                <a href="Contactos.html" class="publicidad-btn">Solicita tu cotización</a>
            </div>
            <div class="publicidad-fotos">
                <img src="imagenes//topografia-valencia-min.jpg" alt="Ingeniería 1">
                <img src="imagenes/portada_prin2.jpg" alt="Ingeniería 2">
                <img src="imagenes/portada_proyecto.jpg" alt="Ingeniería 3">
                <img src="imagenes/portada_proyecto.jpg" alt="Ingeniería 4">
            </div>
        </div>
    </section>
    <!-- ============================== FIN SECCIÓN PUBLICIDAD  =============================== -->

    <!-- ==============================   SECCIÓN PROYECTOS  ============================== -->
    <section class="section-proyectos" id="proyectos">
        <div class="container">
            <h2 class="section-title">Proyectos</h2>
            <p class="section-desc">
                Algunos de nuestros proyectos de infraestructura y construcción que reflejan nuestro compromiso con la calidad.
            </p>

            <!-- Carrusel de proyectos -->
            <div class="proyectos-carousel">
                <div class="proyecto-card">
                    <a href="Proyectos.html">
                        <img src="imagenes/wed-048.jpg" alt="Proyecto 1">
                    </a>
                    <div class="proyecto-info">
                        <h3>Proyecto 1</h3>
                        <p>Descripción breve del proyecto 1, destacando su calidad y diseño.</p>
                    </div>
                </div>
                <div class="proyecto-card">
                    <img src="imagenes/foto_simple.jpg" alt="Proyecto 2">
                    <div class="proyecto-info">
                        <h3>Proyecto 2</h3>
                        <p>Descripción breve del proyecto 2, mostrando nuestra innovación y compromiso.</p>
                    </div>
                </div>
                <div class="proyecto-card">
                    <img src="imagenes/foto_simple.jpg" alt="Proyecto 3">
                    <div class="proyecto-info">
                        <h3>Proyecto 3</h3>
                        <p>Descripción breve del proyecto 3, reflejando calidad y profesionalismo.</p>
                    </div>
                </div>
            </div>
        </div>
    </section>
    <!-- ==============================  FIN SECCIÓN PROYECTOS  ============================== -->
    <!-- ==============================  SECCIÓN NOVEDADES  ============================== -->
    <section class="section-novedades" id="novedades">
        <h2>Novedades</h2>
        <p class="novedades-intro">
            Mantente informado sobre nuestras últimas obras, avances y noticias.
        </p>

        <div class="novedades-container">
            <div class="novedad-card">
                <img src="imagenes/wed-048.jpg" alt="Estudio de Suelo">
                <div class="novedad-info">
                    <h3>Estudio de suelo en Chachapoyas</h3>
                    <p>Finalizamos el estudio geotécnico para la construcción del puente central, asegurando estabilidad y seguridad.</p>
                    <span class="fecha">01 Septiembre 2025</span>
                </div>
            </div>
        </div>
    </section>

    <!-- ==============================
       SECCIÓN CONVENIOS
  ============================== -->
    <section id="convenios">
        <h2>Convenios</h2>
        <div class="convenios">
            <img src="./imagenes/fotogeosup.jpg" alt="Convenio 1">
            <img src="./imagenes/fotogeosup.jpg" alt="Convenio 2">
            <img src="./imagenes/fotogeosup.jpg" alt="Convenio 3">
        </div>
    </section>

    <!-- ==============================  FOOTER  ============================== -->
    <footer id="contacto">
        <div class="footer-container">

            <!-- Contacto -->
            <div class="footer-section">
                <h3>Contacto</h3>
                <ul>
                    <li>📍 Dirección: Calle Chachapoyas, AMAZONAS , Cuadra 1 </li>
                    <li>📞 Teléfono: +51 999 999 999</li>
                    <li>✉️ Email: contacto@geosup.com</li>
                </ul>
            </div>

            <!-- Enlaces rápidos -->
            <div class="footer-section">
                <h3>Enlaces rápidos</h3>
                <ul>
                    <li><a href="#home">Inicio</a></li>
                    <li><a href="Nosotros.html">Nosotros</a></li>
                    <li><a href="Proyectos.html">Proyectos</a></li>
                    <li><a href="Novedades.html">Novedades</a></li>
                    <li><a href="convenios.html">Convenios</a></li>
                </ul>
            </div>

            <!-- Redes sociales -->
            <div class="footer-section">
                <h3>Síguenos</h3>
                <ul>
                    <li><a href="https://www.facebook.com/share/1688y4Cxyn/">Facebook</a></li>
                    <li><a href="https://wa.me/965470491">WhatsApp</a></li>
                    <li><a href="https://www.tiktok.com/@grupogeosup?_t=ZS-8zSj7WqwrlR&_r=1">Ttik-Tok-48</a></li>
                </ul>
            </div>


            <!-- Ubicación (Google Maps) -->
            <div class="footer-section mapa">
                <h3>Ubicación</h3>
                <iframe src="https://www.google.com/maps/embed?pb=!1m18!1m12!1m3!1d31877.00243505065!2d-77.8701!3d-6.2315!2m3!1f0!2f0!3f0!3m2!1i1024!2i768!4f13.1!3m3!1m2!1s0x91a06cd7ad2f87cf%3A0x4a2a01b7e5f0!2sChachapoyas%2C%20Per%C3%BA!5e0!3m2!1ses-419!2spe!4v1692100000000!5m2!1ses-419!2spe"
                    width="250" height="180" style="border:0;" allowfullscreen="" loading="lazy">
      </iframe>
            </div>

        </div>

        <p class="copy">&copy; 2025 Grupo Geosup - Todos los derechos reservados</p>
    </footer>
    <!-- ============================== FIN  FOOTER  ============================== -->


    <!-- ==============================
       SCRIPT MENU
  ============================== -->
    <script>
        let index = 0;
        const slides = document.querySelectorAll(".carousel-slide");
        const showSlide = (n) => {
            slides.forEach((s, i) => {
                s.style.display = i === n ? "block" : "none";
            });
        };
        document.getElementById("prev").addEventListener("click", () => {
            index = (index - 1 + slides.length) % slides.length;
            showSlide(index);
        });
        document.getElementById("next").addEventListener("click", () => {
            index = (index + 1) % slides.length;
            showSlide(index);
        });
        showSlide(index);

        // ---- paerde de la publicidad ----
        document.addEventListener('scroll', function() {
            const pubSection = document.querySelector('.publicidad-section');
            if (pubSection) {
                let offset = window.pageYOffset - pubSection.offsetTop;
                pubSection.style.backgroundPositionY = `${offset * 0.5}px`;
            }
        });

        // ===============================
        // 📌 Menú Hamburguesa
        // ===============================
        const hamburger = document.getElementById("hamburger");
        const navMenu = document.getElementById("menu");

        hamburger.addEventListener("click", () => {
            navMenu.classList.toggle("show");
            hamburger.classList.toggle("active");
        });

        // ===============================
        // 📌 Marcar enlace activo según página
        // ===============================
        const enlaces = document.querySelectorAll("nav a");
        const currentPage = window.location.pathname.split("/").pop();

        enlaces.forEach((enlace) => {
            if (enlace.getAttribute("href") === currentPage) {
                enlace.classList.add("active");
            }
        });
    </script>



</body>

</html>