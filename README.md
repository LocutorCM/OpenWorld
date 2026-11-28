# OpenWorld

Prototipo 3D de acción en tercera persona para Mac Intel, configurado con un perfil gráfico conservador para el iMac Retina 4K de 21,5 pulgadas (Late 2015).

> Este repositorio contiene una base de desarrollo, no un juego GTA completo. Los cambios de configuración reducen la carga gráfica del juego; no eliminan la memoria que necesita Unreal Editor.

## Equipo objetivo
- iMac Retina 4K 21,5 pulgadas (Late 2015).
- Intel Core i5 de cuatro núcleos a 3.1 GHz.
- 8 GB de RAM (según lo indicado para esta configuración).
- Unidad SSD.
- macOS Monterey.
- Unreal Engine 5.3, con destino Mac Intel x86_64.

La GPU exacta debe confirmarse en  → Acerca de esta Mac → Informe del sistema → Gráficos/Pantallas. El modelo y el procesador no bastan para determinar con certeza la GPU instalada.

## Perfil de rendimiento aplicado
- Objetivo inicial de 30 FPS.
- Resolución inicial de 1280 × 720 en ventana.
- Escala de resolución de renderizado del 70% como punto de partida.
- Lumen, Nanite, sombras virtuales, niebla volumétrica y efectos costosos desactivados.
- Sombras convencionales mínimas.
- Texturas con mip bias 2 y pool de streaming de 320 MB en Low.
- Distancia de dibujado, vegetación y efectos reducidos.
- Antialiasing de bajo coste.

Estos valores son un punto de partida, no una garantía de 30 FPS. El rendimiento real depende de la GPU exacta, la temperatura, la escena y los controladores de macOS.

## Diseño de contenido para el iMac
Para mantener el proyecto manejable:
- Crear primero una zona urbana pequeña, no una ciudad completa.
- Dividir el mundo en sectores y cargar/descargar sectores según proximidad.
- Mantener pocos NPC y vehículos activos simultáneamente.
- Usar mallas simples, colisiones sencillas y LODs.
- Preferir iluminación estática o precalculada cuando sea viable.
- Evitar texturas 4K, materiales complejos y grandes cantidades de luces dinámicas.
- Probar frecuentemente en el equipo objetivo.

## Controles
- WASD: moverse.
- Ratón: cámara.
- Espacio: saltar.
- Clic izquierdo: disparar.

## Abrir y compilar
1. Instala Unreal Engine 5.3 compatible con macOS Monterey 12.5 y con soporte de destino Mac Intel x86_64.
2. Abre el proyecto OpenWorld.uproject y deja que Unreal genere los archivos del proyecto.
3. Compila el destino OpenWorld para Mac Intel.

## GitHub Actions
El workflow requiere un runner propio en un Mac Intel, con etiquetas self-hosted, macOS, ue5 e intel, y Unreal Engine 5.3 instalado. Configura la variable UNREAL_ENGINE_ROOT en Settings → Secrets and variables → Actions → Variables.

GitHub-hosted runners no incluyen Unreal Engine. Unreal Engine es software propietario y no se descarga ni redistribuye mediante este repositorio.

## Nota importante sobre 8 GB de RAM
8 GB es muy limitado para Unreal Engine 5. El perfil reduce el coste del juego ejecutado, pero el editor, Xcode y el compilador pueden consumir más memoria de la disponible. Cierra las demás aplicaciones y trabaja con mapas pequeños. El SSD ayuda con cargas y memoria virtual, pero no sustituye la RAM y el uso intensivo de swap puede provocar lentitud.

## Estado del prototipo
Incluye movimiento, cámara y disparo básico por trazado. Todavía no incluye una ciudad terminada, vehículos conducibles, misiones, IA avanzada, animaciones ni assets finales. Tampoco se ha validado una compilación real en el iMac objetivo.
