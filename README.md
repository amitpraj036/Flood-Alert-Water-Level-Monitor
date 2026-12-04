🌊 Flood Alert – Water Level Monitor

A console-based C++ application that monitors water levels at multiple river stations and generates flood alerts when the water level exceeds the predefined danger level.

📌 Project Overview

The Flood Alert – Water Level Monitor is designed to demonstrate how Object-Oriented Programming concepts can be used in a simple disaster-management application.

The system manages four predefined river gauges. Users can manually update water-level readings, view gauge reports, and identify stations that have crossed their danger levels.

✨ Features

- Multiple River Gauges: Monitors four predefined river stations.
- Water Level Updates: Manually increase the water level of a selected gauge.
- Flood Detection: Compares current readings with predefined danger levels.
- Flood Alert List: Displays only the gauges that have crossed their danger levels.
- Water Rise Calculation: Shows the change from the previous reading.
- Input Validation: Handles invalid readings and gauge selections.
- Exception Handling: Prevents invalid water-level updates and constructor readings.
- Menu-Driven Interface: Simple and interactive terminal-based operation.

🛠️ Technologies Used

- Programming Language: C++
- Standard Library: "<iostream>", "<string>"
- Compiler: GCC / G++

📚 OOP Concepts Implemented

Concept| Implementation
Classes and Objects| "Gauge" and "RiverStation"
Constructors| Initialize gauge details
Array of Objects| Stores four gauge objects
Constant Data Member| "const float dangerLevel"
Operator Overloading| "+=", ">", and "-"
Const Member Functions| "display()", "showAllReports()"
Exception Handling| "try", "catch", and "throw"

⚙️ How It Works

1. The system initializes four river gauges with predefined water and danger levels.
2. The user selects an option from the menu.
3. The user can view all gauge reports or update a selected gauge.
4. The system compares the updated water level with its danger level.
5. If the water level exceeds the danger level, a flood alert is generated.

▶️ Getting Started

1. Clone the Repository

git clone YOUR_REPOSITORY_URL

2. Open the Project Folder

cd Flood-Alert-Water-Level-Monitor

3. Compile the Program

g++ main.cpp -o flood_monitor

4. Run the Program

./flood_monitor

On Windows:

flood_monitor.exe

🖥️ Main Menu

1. Show All Reports
2. Update Water Level
3. Show Flood Alert List
4. Exit

Enter your choice:

⚠️ Important Note

This is an educational, console-based simulation. Water-level readings are entered manually by the user. It does not currently use physical sensors, live river data, GPS, APIs, or a database.

🚀 Future Improvements

- Integration with real water-level sensors.
- Live weather and rainfall data.
- Graphical dashboard for monitoring.
- SMS or mobile flood notifications.
- Database support for storing historical readings.

🎯 Project Objective

To demonstrate the practical application of C++ Object-Oriented Programming concepts through a basic flood-monitoring and alert-generation system.

---

Developed using C++ | Disaster Management Project
