<div align="center">

<img src="imagenes/Resident%20Evil%20Degeneration%20PSP%20Edition.png" alt="Resident Evil: Degeneration PSP Edition" width="760" />

# Resident Evil: Degeneration — PSP Edition

**Port nativo 1:1 para PlayStation Portable (Beta 1.0)**

[![Platform](https://img.shields.io/badge/Platform-PSP--2000%20%7C%203000%20%7C%20Go%20%7C%20PS%20Vita%20%7C%20PPSSPP-blue.svg)](#requisitos-y-compatibilidad)
[![Version](https://img.shields.io/badge/Release-Beta%201.0-green.svg)](#estado-actual-beta-10)
[![Architecture](https://img.shields.io/badge/Recompilation-ARMv5T%2FThumb%20%E2%86%92%20MIPS%20Allegrex-orange.svg)](#arquitectura-técnica)

*Ejecución nativa del juego móvil original **Resident Evil: Degeneration** (`biohazard.s3e`, Airplay SDK) en hardware real de PSP mediante recompilación estática ARM → MIPS, traducción OpenGL ES 1.1 → `sceGu` y sistema de guardado nativo de PSP.*

</div>

---

## Descripción general

**Resident Evil: Degeneration — PSP Edition** es un port comunitario para PlayStation Portable que ejecuta el binario original de la versión móvil del juego (`biohazard.s3e`) recompilado estáticamente de **ARMv5T / Thumb-1** a código nativo **MIPS Allegrex (PSP)**, acompañado de una capa de tiempo de ejecución (`s3e` / Airplay SDK), renderizador **OpenGL ES 1.1 sobre PSP GU (`sceGu`/`sceGum`)**, mezclador de audio de 8 canales (`sceAudio`) e integración con la interfaz oficial de guardado de PSP (`sceUtilitySavedata`).

El objetivo de esta **Beta 1.0** es ofrecer la experiencia original completa (prólogo, cinemática del logo, menús PDA, iluminación original, controles adaptados a PSP) jugable tanto en **PSP real (64 MB)** como en **PPSSPP**.

---

## Requisitos y compatibilidad

### Hardware compatible
* **PSP-2000 (Slim)**, **PSP-3000**, **PSP Go** y **PSP Street (E1000)** con Custom Firmware (CFW).
* **PS Vita / PS TV** mediante **Adrenaline**.
* **PPSSPP** (Windows, Linux, macOS, Android).

> **Nota de memoria:** Este port requiere **64 MB de RAM** (`MEMSIZE=1` en `PARAM.SFO`). **No es compatible con PSP-1000 (Fat)** debido a su límite de 32 MB de RAM.

### Archivos necesarios
* El ejecutable `EBOOT.PBP` y la carpeta `data/` con los archivos de datos del juego original (`biohazard.s3e.bin`, `main.dz`, `app.icf`, `console.bin`, `intro.pspv`, `levels/`, `common/`, `localisation/`).

---

## Características principales

### Gráficos y renderizado
* **Motor OpenGL ES 1.1 → PSP GU (`sceGu` / `sceGum`):** Traducción directa de listas de vértices (`GL_SHORT` y `GL_FIXED`), matrices de proyección y texturas swizzled con caché persistente en **eDRAM (VRAM)** sin thrashing.
* **Iluminación original preservada:** Soporte completo para la iluminación por vértice de IwGx (`Lighting=SW`) y el segundo pase multiplicativo de *lightmaps* (`GL_TEXTURE1`), conservando la atmósfera oscura original de *survival horror*.
* **Pantalla completa 480×272 (16:9):** Conversión limpia a la resolución nativa de PSP con recorte (*scissor*) preciso para el **MAPA**, menús PDA y pantallas de **COMUNICACIONES**.
* **Precarga de texturas con caché persistente:** Barra de carga inicial al primer arranque que genera `data/texcache.bin` para acelerar los inicios posteriores.
* **Cinemáticas y prólogo completos:** Pantallas de Capcom, prólogo de texto, cinemática del logo y video introductorio (`intro.pspv`).

### Controles e interfaz adaptados a PSP
* **Iconos de botones de PSP en pantalla:** Reemplazo visual de los botones táctiles de teléfono por iconos nativos de PSP (`X`, `△`, `D-Pad`, `L`, `R`, `START`).
* **Mapeo estricto y cómodo para PSP:** Controles dedicados para apuntar con `R`, disparar con `□`, cuchillo con `L`, acciones/correr con `X` y navegación limpia por menús y PDA con `△`, `Start` y `Select`.
* **Ocultamiento automático de controles táctiles:** Sin superposiciones táctiles heredadas de la versión móvil (`UsingTouchScreen=0`).

### Audio y sistema de guardado
* **Audio PCM de 8 canales (`sceAudio`):** Soporte para música de fondo, efectos de sonido y voces en hilo dedicado.
* **Guardado nativo de PSP (`sceUtilitySavedata`):** Integración con el diálogo oficial de Memory Stick de PSP al **Finalizar**, **Abandonar** (regresando al menú principal) o al completar cada nivel, con carga automática en **Continuar** / **Cargar partida**.

---

## Controles en PSP

<div align="center">
<img src="imagenes/diagrama_psp_final_con_disparar.png" alt="Diagrama de controles en PSP" width="720" />
</div>

| Botón PSP | Función en Gameplay 3D | Función en Menús / PDA / Cinemáticas |
| :--- | :--- | :--- |
| **Stick Analógico** | Mover a Leon / Mover retícula al apuntar | — |
| **D-Pad (Cruceta)** | Acciones de flechas en contexto | Navegar opciones y menús |
| **R (mantener)** | Apuntar con el arma | — |
| **Cuadrado (`□`)** | Disparar (manteniendo `R`) | — |
| **L** | Sacar cuchillo | — |
| **Equis (`X`)** | Correr / Acciones `OK` | Aceptar / Avanzar en `COMUNICACIONES` |
| **Triángulo (`△`)** | — | Volver / Salir en todos los menús (3D y PDA) |
| **Start** | Abrir **MAPA** | Saltar cinemáticas y `COMUNICACIONES` |
| **Select** | Abrir **OBJETOS** (Inventario) directamente | — |

---

## Instalación y uso

### En PSP real (2000 / 3000 / Go) o PS Vita (Adrenaline)
1. Descarga el paquete de la **Beta 1.0** desde la sección **Releases**.
2. Copia la carpeta `RE_DEGENERATION_ORIGINAL` completa en tu Memory Stick:
   ```text
   ms0:/PSP/GAME/RE_DEGENERATION_ORIGINAL/
   ```
3. Verifica que dentro de la carpeta se encuentren `EBOOT.PBP` y la subcarpeta `data/`.
4. Inicia el juego desde **Juegos → Memory Stick** en el XMB de tu PSP.

> **Primer arranque:** Si no existe `data/texcache.bin`, el juego mostrará una barra de precarga de texturas una sola vez y guardará la caché automáticamente para futuros arranques.

### En PPSSPP
1. Descomprime la carpeta `RE_DEGENERATION_ORIGINAL` en cualquier ubicación.
2. Abre `EBOOT.PBP` directamente desde PPSSPP.

---

## Compilación desde el código fuente

### Requisitos previos
* **PSPDEV SDK** (`psp-gcc`, `psp-fixup-imports`, `psp-prxgen`, `mksfoex`, `pack-pbp`).
* **Windows PowerShell** (para `build.ps1`).

### Pasos de compilación
1. Ajusta la ruta `$PSPDEV` dentro de `psp_recomp/build.ps1` si tu instalación de PSPDEV está en otra ubicación.
2. Ejecuta desde PowerShell:
   ```powershell
   powershell -ExecutionPolicy Bypass -File psp_recomp/build.ps1
   ```
3. El script compilará el runtime (`src/*.c`) y los módulos recompilados (`src/gen/*.c`) en paralelo, enlazando un PRX de modo usuario de 64 MB y empaquetando `build/EBOOT.PBP`.

---

## Arquitectura técnica

El proyecto se divide en dos componentes principales dentro de `psp_recomp/src/`:

* **Recompilador estático y módulos generados (`src/gen/`):** Traducción estática de las funciones ARMv5T/Thumb-1 de `biohazard.s3e` a C estándar compilado para MIPS Allegrex, con:
  * Accesos alineados de 1 ciclo (`lw`/`sw`/`lhu`/`lh`/`sh`).
  * Eliminación estática de guardados/recargas AAPCS (`r4..r11`) en funciones seguras.
  * Fusión de comparaciones (`CMP`/`TST` + `Bcc`) y llamadas directas en `recomp_hot.c`.
  * Reescritura nativa en C de bucles calientes de iluminación por vértice (`IwGx`), raycast AABB de enemigos y aritmética `__aeabi_*`.
* **Capa de runtime y hardware PSP (`src/*.c`):**
  * `main.c`: Carga del binario `biohazard.s3e.bin`, reloj a 333/166 MHz y tabla de despacho `O(1)`.
  * `gles_psp.c`: Implementación OpenGL ES 1.1 sobre `sceGu`/`sceGum`, pool de vértices en caché con writeback y gestión de VRAM eDRAM.
  * `s3e_runtime.c`: Emulación de APIs del Airplay SDK (archivos, tiempo, controles PSP, audio PCM de 8 canales).
  * `psp_savedata.c`: Integración con `sceUtilitySavedata` de PSP.
  * `arm_interp.c` & `fast_missed.c`: Intérprete ARM/Thumb de respaldo para saltos indirectos poco frecuentes.

---

## Estado actual (Beta 1.0) y notas de rendimiento

Esta **Beta 1.0** es completamente jugable de principio a fin con controles, guardado, audio, cinemáticas e iluminación fieles al original.

* **Rendimiento en PPSSPP:** Fluido a 30+ FPS en todas las escenas.
* **Rendimiento en PSP-2000 real (333 MHz):**
  * Menús 2D / PDA / Comunicaciones: **~26–31 FPS**.
  * Salas 3D ligeras: **~26–29 FPS**.
  * Escenarios 3D complejos y combate con múltiples enemigos: **~9–16 FPS** (limitado por la caché de instrucciones L1 de 16 KB del PSP frente al tamaño del binario recompilado estáticamente).

### Posibles mejoras futuras
* Reemplazo nativo más profundo del motor `IwGx` o traducción directa ARM → MIPS mapeada a registros físicos para alcanzar 30 FPS constantes en escenas 3D densas en hardware real.

---

## Aviso legal y créditos

* *Resident Evil: Degeneration* y todos sus personajes, marcas y recursos son propiedad de **Capcom Co., Ltd.**
* Este proyecto es una iniciativa comunitaria sin fines de lucro con propósitos de preservación y estudio técnico.
* Construido utilizando **PSPDEV / PSPSDK**.
