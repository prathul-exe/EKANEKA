# EKANEKA

ESP32-C3 based Smart Universal Remote and Adaptive Home Automation System.

## Project Structure

```text
ekaneka/
├── firmware/
│   ├── ekaneka.ino
│   ├── config.h
│   ├── ir_controller.h
│   ├── ir_controller.cpp
│   ├── sensor_manager.h
│   ├── sensor_manager.cpp
│   ├── automation.h
│   ├── automation.cpp
│   ├── scheduler.h
│   └── scheduler.cpp
├── mobile-app/
├── hardware/
│   ├── circuits/
│   ├── wiring/
│   └── components.md
├── docs/
│   ├── architecture.md
│   └── roadmap.md
├── tests/
├── README.md
├── LICENSE
└── .gitignore
```

- `firmware/` — ESP32-C3 Arduino sketch (`ekaneka.ino`) and modular C++ controllers for IR, sensors, automation, and scheduling
- `mobile-app/` — companion mobile application
- `hardware/` — circuit designs, wiring diagrams, and component inventory
- `docs/` — system architecture and development roadmap
- `tests/` — firmware and application tests

## License

This project is licensed under the MIT License — see the [LICENSE](LICENSE) file for details.
