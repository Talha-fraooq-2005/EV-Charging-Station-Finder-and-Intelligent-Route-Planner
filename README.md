** EV CHARGING STATION FINDER AND INTELLIGENT ROUTE PLANNER**

 1.** Project Overview**

The EV Charging Station Finder and Intelligent Route Planner is a C++ console-based application designed to help electric vehicle (EV) drivers locate charging stations and find efficient routes between different locations in Pakistan.

The system uses graph data structures to represent road networks, where locations are represented as vertices and roads as weighted edges. Dijkstra's Algorithm is used to calculate the shortest path between two locations.

The project demonstrates the practical implementation of Data Structures and Algorithms to solve a real-world transportation problem.

2. **Project Objectives**

- Find electric vehicle charging stations.
- Search for charging stations by location.
- Calculate the shortest route between two locations.
- Display road connections and distances.
- Manage locations and charging station records.
- Apply graph algorithms in a real-world application.
- Develop a menu-driven C++ application.

3.** Technologies Used**

- Programming Language: C++
- IDE: Visual Studio Code / Visual Studio
- Compiler: GCC (g++)
- Data Structures: Graphs, Adjacency Lists, Queues, Stacks, Arrays and Priority Queues.
- Algorithms: Dijkstra's Algorithm, Breadth-First Search (BFS), Depth-First Search (DFS), Linear Search.

4. **Project Structure**

EV_Charging_Station_Finder/

    main.cpp
    Graph.h
    Graph.cpp
    Algorithms.h
    Algorithms.cpp
    ChargingStation.h
    ChargingStation.cpp
    README.txt

File Descriptions

- **main.cpp:** Contains the main function and menu-driven interface.
- **Graph.h:** Contains graph class declarations.
- **Graph.cpp:** Implements graph operations and road network management.
- **Algorithms.h:** Contains algorithm function declarations.
- **Algorithms.cpp:** Implements Dijkstra, BFS and DFS algorithms.
- **ChargingStation.h:** Defines charging station structures and declarations.
- **ChargingStation.cpp:** Implements charging station management.
- **README.txt:** Provides project documentation and instructions.

5.** Main Features**

1. Display all available locations.
2. Find charging stations.
3. Search for nearby charging stations.
4. Calculate the shortest route.
5. Display the road network.
6. Add new locations.
7. Add new charging stations.
8. Exit the application.

6. **Data Structures and Algorithms**

Graph
Represents the road network using vertices and weighted edges.

Adjacency List
Stores connections between different locations.

Priority Queue
Helps Dijkstra's Algorithm select the location with the minimum tentative distance.

BFS
Explores connected locations level by level.

DFS
Explores the graph by traversing connected locations.

Dijkstra's Algorithm
Calculates the shortest path between a starting point and destination using non-negative edge weights.

7. **Compilation and Execution**

Make sure a C++ compiler (GCC) is installed.

Open the terminal in the project directory.

Compile all source files using:

g++ main.cpp Graph.cpp Algorithms.cpp ChargingStation.cpp -o EVPlanner

Run the application on Windows:

EVPlanner.exe

Or using PowerShell:

.\EVPlanner.exe

8. **Sample Input**

Starting Location: Islamabad

Destination: Lahore

9. **Sample Output**

EV CHARGING STATION FINDER AND INTELLIGENT ROUTE PLANNER

Shortest Route:
Islamabad -> Lahore

Total Distance: 375 KM

Note: Sample distances and outputs are illustrative and depend on the project's dataset.

10. Project Limitations

- Charging station information is stored in a predefined dataset.
- Real-time charging station availability is not supported.
- GPS tracking is not included.
- Live traffic conditions are not considered.
- Route calculations depend on stored road distances.

11. **Future Improvements**

- Google Maps API integration.
- Real-time charging station availability.
- GPS-based navigation.
- Battery consumption estimation.
- Charging time calculation.
- Traffic-aware route planning.
- Graphical user interface.

12.** Academic Information**

University: FAST National University of Computer and Emerging Sciences (FAST-NUCES), Islamabad Campus.

Course: Data Structures and Algorithms

Project Title: EV Charging Station Finder and Intelligent Route Planner

Project Type: C++ Console-Based Application

Group Size: 3 Students

13.** Conclusion**

This project demonstrates how data structures and algorithms can be used to solve practical transportation challenges. By implementing graphs, adjacency lists, priority queues, BFS, DFS and Dijkstra's Algorithm, the application provides a foundation for intelligent EV route planning and charging station discovery in Pakistan.
