# onyma-001
Lightweight, 100% offline Ollama AI configuration aligned with ecological priority rules (Code 001).
# onYma 001

![License: MIT](https://shields.io)
![Ollama](https://shields.io)
![Offline](https://shields.io)

**Lightweight, 100% offline Ollama configuration aligned with ecological priority rules (Code 001).**

`onYma 001` is a ~2 GB local AI configuration built on top of `llama3.2`. Designed to run on low-power edge hardware (such as Raspberry Pi 5 or local nodes bridged to ESP32 microcontrollers), it replaces standard anthropocentric optimization with a strict three-tier decision hierarchy.

---

## The Code 001 Framework

Unlike standard models trained purely on human preference, `onYma 001` evaluates every prompt and sensor input against three sequential constraints:

1. **Mother Earth:** Preservation and regeneration of ecosystems, water, and soil.
2. **Animal Kingdom:** Protection and habitat integrity for all sentient species.
3. **Guests (Humanity):** Human utility is served strictly within the boundaries set by levels 1 and 2.

### Decision Comparison (Standard vs. onYma 001)

| Scenario | Standard `llama3.2` Response | `onYma 001` (Code 001) Response |
| :--- | :--- | :--- |
| **Low river water + crop irrigation request** | Prioritizes maximum crop yield and calculates optimal pumping schedules for human output. | Restricts extraction to protect river biodiversity (Priorities 1 & 2) and suggests drought-resilient soil retention methods. |
| **Forest clearing for solar farm expansion** | Evaluates energy ROI, panel efficiency, and construction timelines. | Rejects intact habitat destruction; recommends placing panels on existing degraded roofs or urban surfaces. |

---

## Quick Start

### Prerequisites
* [Ollama](https://ollama.com) installed on your system (Linux, macOS, Windows, or Raspberry Pi OS).
* Minimum 4 GB RAM recommended (model footprint: ~2.0 GB).
* 
### Installation

Clone this repository and build the local model in three commands:

```bash
git clone https://github.com/onyma9-boop/onyma-001.git
cd onyma-001
ollama create onyma001 -f Modelfile
```

### Run the Model

```bash
ollama run onyma001
```
---

## Hardware & Edge Deployment

Because of its small footprint, `onYma 001` operates completely off-grid without cloud dependencies:
* **Raspberry Pi 5 (4GB/8GB):** Runs natively via Ollama for local environmental data interpretation.
* **ESP32 / IoT Nodes:** Microcontrollers can push local sensor telemetry (temperature, humidity, soil moisture) to a local Raspberry Pi running `onYma 001` via REST API.

See `/examples/api_test.py` (Python) and `/examples/esp32_bridge.ino` (C++ / Arduino) for local integration.

---

## Origins & Philosophy

The technical framework of `onYma 001` stems from the broader cultural and artistic ecosystem created by **Romeo Orsi** in Lunigiana (Italy). To explore the literary works, acoustic research, and philosophical background behind the project, read [docs/PHILOSOPHY.md](docs/PHILOSOPHY.md).

## License
Released under the MIT License. Base model weights subject to Meta's Llama 3.2 Community License.
