# OpenWorld

Proyecto inicial de juego 3D de acción en tercera persona para Mac Intel, con un perfil gráfico de bajo consumo.

> Importante: es un prototipo de código, no un GTA completo. La configuración busca que el juego empaquetado consuma menos recursos. El editor de Unreal puede ir lento o quedarse sin memoria en un Mac de 8 GB.

## Compatibilidad objetivo
- macOS Monterey 12.5 o posterior dentro de Monterey.
- Mac Intel x86_64 con GPU compatible con Metal.
- Unreal Engine 5.3. Epic indica macOS Monterey 12.5 para UE 5.2–5.3; UE 5.4 ya requiere macOS Ventura 13.
- La compilación requiere que tu instalación de UE 5.3 incluya soporte de destino Mac Intel x86_64.

## Perfil de bajo consumo
- Lumen y Nanite desactivados; iluminación y sombras convencionales.
- Calidad Low, distancia de dibujado reducida y efectos/postprocesado mínimos.
- Pool de texturas limitado y mip bias elevado.
- Resolución inicial recomendada: 1280x720.
- Mantener baja la cantidad de NPC, luces dinámicas, vegetación y objetos visibles.

## Controles
- WASD: moverse
- Ratón: cámara
- Espacio: saltar
- Clic izquierdo: disparar

## Abrir y compilar
1. Instala Unreal Engine 5.3 compatible con Monterey 12.5 y soporte Mac x86_64.
2. Abre `OpenWorld.uproject` y deja que Unreal genere los archivos del proyecto.
3. Compila el destino `OpenWorld` para Mac Intel.

## GitHub Actions
El workflow requiere un runner propio en un Mac Intel, con etiquetas `self-hosted`, `macOS`, `ue5` e `intel`, y Unreal Engine 5.3 instalado. Configura la variable `UNREAL_ENGINE_ROOT` en Settings → Secrets and variables → Actions → Variables.

GitHub-hosted runners no incluyen Unreal Engine. Unreal Engine es software propietario y no se descarga ni redistribuye mediante este repositorio.

## Nota sobre 8 GB de RAM
8 GB es muy limitado para crear contenido con Unreal Engine 5. El perfil Low ayuda al juego final, pero no elimina la memoria que necesita el editor ni el compilador. Cierra otras aplicaciones y trabaja con mapas pequeños. Si tu Mac tiene disco SSD, el uso de memoria virtual puede evitar cierres, aunque será mucho más lento que tener más RAM.

## Estado actual
Incluye movimiento, cámara y disparo básico por trazado. Todavía no incluye ciudad, vehículos, misiones, IA, animaciones ni assets finales.
