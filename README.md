# OpenWorld

Proyecto inicial de juego 3D de acción en tercera persona para macOS. Perfil de rendimiento dirigido a Macs Intel con macOS Monterey y 8 GB de RAM.

> Importante: el proyecto es un prototipo de código, no un GTA completo. Unreal Engine Editor puede necesitar más de 8 GB de RAM para trabajar con comodidad. El objetivo de esta configuración es reducir el consumo del juego empaquetado.

## Plataforma objetivo
- macOS Monterey 12 en Mac Intel (x86_64), sujeto a la versión de Unreal Engine usada y a sus requisitos oficiales.
- Perfil gráfico Low por defecto: sin Lumen, sin Nanite, sombras convencionales, resolución escalable y pool de texturas limitado.
- Para compilar un binario Intel se necesita una instalación de Unreal Engine que incluya soporte de compilación Mac x86_64 y un Mac Intel compatible.

## Controles
- WASD: moverse
- Ratón: cámara
- Espacio: saltar
- Clic izquierdo: disparar

## Abrir y compilar
1. Instala una versión de Unreal Engine compatible con macOS 12 y que todavía incluya destino Intel x86_64. Verifica la matriz de soporte de esa versión antes de actualizar el motor.
2. Abre `OpenWorld.uproject` y deja que Unreal genere los archivos del proyecto.
3. Compila el destino `OpenWorld` para Mac x86_64.

## GitHub Actions
El workflow requiere un runner propio etiquetado `self-hosted`, `macOS`, `ue5`, instalado en un Mac Intel con Unreal Engine. Configura la variable `UNREAL_ENGINE_ROOT` con la ruta de instalación del motor y ejecuta Actions → Build OpenWorld for macOS Intel.

GitHub-hosted runners no incluyen Unreal Engine. Unreal Engine es software propietario y no se descarga ni redistribuye mediante este repositorio.

## Optimización de 8 GB
- Usa calidad Low y limita la resolución a 1280x720 inicialmente.
- Mantén desactivados Lumen y Nanite; evita mapas enormes y texturas 4K.
- Usa pocos NPCs simultáneos, materiales simples, luces estáticas cuando sea posible y streaming de niveles.
- Cierra otras aplicaciones al abrir el editor. Para desarrollar con UE5, 8 GB es una limitación importante; 16 GB o más es recomendable.

## Estado
Este starter incluye movimiento, cámara y disparo básico por trazado. Todavía no incluye ciudad, vehículos, misiones, IA, animaciones ni assets finales.
