# Parkzone

## Parking Management System

Parkzone is a C++ console application for managing vehicles in a parking lot. The system allows users to register vehicle entries and exits, assign parking spaces, calculate payments and generate parking reports.

This project was developed as part of **Project 3 – Source Code Management and Collaboration in GitHub**.

## Features

- Register vehicle entry
- Assign the first available parking space
- Validate vehicle license plates
- Display available and occupied spaces
- Register vehicle exit
- Calculate parking duration
- Calculate parking payment
- Search for vehicles by license plate
- Display parking reports
- Calculate total revenue
- Save and load vehicle data using a text file

## Technologies Used

- C++
- Git
- GitHub
- MSYS2 UCRT64
- Visual Studio Code

## Project Structure

```text
Parkzone/
├── src/
│   ├── main.cpp
│   ├── parking.cpp
│   ├── payment.cpp
│   ├── reports.cpp
│   └── storage.cpp
├── include/
│   └── parkzone.h
├── data/
│   └── parking.txt
├── README.md
└── .gitignore
```

## File Responsibilities

- `main.cpp` – Main menu and program execution
- `parkzone.h` – Vehicle structure, constants and function declarations
- `parking.cpp` – Vehicle entry and parking-space assignment
- `payment.cpp` – Vehicle exit and payment calculation
- `reports.cpp` – Vehicle search and parking reports
- `storage.cpp` – Saving and loading data from a file
- `parking.txt` – Stores parking records

## Parking Rules

- The parking lot has 20 spaces.
- The price is €1 per started hour.
- A vehicle cannot enter if its license plate is already active.
- A vehicle cannot enter if the parking is full.
- When a vehicle exits, its parking space becomes available again.

## How to Compile

Open the MSYS2 UCRT64 terminal in the project folder and run:

```bash
g++ -std=c++17 src/main.cpp src/parking.cpp src/payment.cpp src/reports.cpp src/storage.cpp -Iinclude -o Parkzone.exe
```

## How to Run

```bash
./Parkzone.exe
```

## Main Menu Options

1. Register vehicle entry
2. Register vehicle exit
3. Display parking spaces
4. Search for a vehicle
5. Display parking report
0. Exit the program

## GitHub Collaboration

The project was developed collaboratively using GitHub.

Each member worked on a separate branch, implemented a specific part of the project and merged the changes into the `main` branch through pull requests.

The collaboration process included:

1. Creating separate branches
2. Implementing individual features
3. Committing changes
4. Pushing branches to GitHub
5. Creating pull requests
6. Reviewing and merging changes into `main`
7. Testing the complete project

## Team Members

- Member 1 – Project structure, main menu, header file and parking-space display
- Member 2 – Vehicle entry and parking-space assignment
- Member 3 – Vehicle exit and payment calculation
- Member 4 – Vehicle search and reports, File storage and documentation

## Project Status

The Parkzone system has been integrated into the `main` branch and tested as a complete C++ console application.