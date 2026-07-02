# Alert Center - OOP

Project developed as an integrating exercise for the Object-Oriented Programming course.

The system implements an Alert Center capable of registering and displaying different types of alerts, utilizing fundamental OOP concepts in C++17 such as pure interfaces, abstract classes, inheritance, method overriding, final classes, virtual destructors, Template Method, and dynamic polymorphism with `std::vector<std::unique_ptr<Alert>>`.

## How to run

```bash
cmake -S . -B build
cmake --build build
./build/alert_center
```

If a `build/` folder generated in another environment exists, delete it before reconfiguring the project.
