# Emergency Blood Donor Matching Engine

## About the Project

The **Emergency Blood Donor Matching Engine** is a C++ console-based application designed to help connect emergency blood recipients with eligible and compatible blood donors quickly and efficiently.

The system uses blood group compatibility, donor availability, recovery days, and matching logic to identify suitable donors during emergency situations.

## Project Features

- **Donor Data Management:** Stores donor information, including ID, name, blood group, availability, and other relevant details.
- **File Handling:** Loads and saves donor records using `donors.txt`.
- **Blood Compatibility:** Checks compatibility between patient and donor blood groups using ABO and Rh blood group rules.
- **Emergency Donor Matching:** Searches for eligible and compatible donors.
- **Priority Scoring:** Uses matching logic to prioritize suitable donors.
- **Donor Registration:** Provides an option to register new donors.
- **Blood Shortage Analysis:** Analyzes donor availability across different blood groups to identify potential shortages.
- **Main Menu:** Provides an interactive console interface for accessing the system's features.

## C++ Concepts Used

The project demonstrates the following fundamental C++ programming concepts:

- Structures
- Arrays
- Pointers
- User-defined functions
- Loops
- Conditional statements
- File handling
- Searching and sorting techniques

## Project Structure

| File | Description |
|---|---|
| `main.cpp` | Main menu and program execution |
| `donor.h` | Donor structure and data definitions |
| `donors.txt` | Sample donor dataset |
| `file_handler.cpp` | Donor data loading and saving |
| `matching_engine.h` | Matching engine function declarations |
| `matching_engine.cpp` | Blood compatibility and donor matching logic |
| `.gitignore` | Excludes unnecessary files from version control |
| `README.md` | Project documentation |

## How to Install and Run

### 1. Clone the Repository

```bash
git clone https://github.com/ibrahim2008aamir-hue/Emergency-Blood-Donor-Matching-Engine.git
```

### 2. Open the Project Directory

```bash
cd Emergency-Blood-Donor-Matching-Engine
```

### 3. Compile the Source Files

```bash
g++ main.cpp file_handler.cpp matching_engine.cpp -o blood_donor_engine
```

### 4. Run the Program

**Windows:**
```bash
blood_donor_engine.exe
```

**Linux / macOS:**
```bash
./blood_donor_engine
```

Make sure `donors.txt` is present in the working directory before running the program.

## Team Members and Responsibilities

### 1. Ibrahim Aamir
**GitHub:** [ibrahim2008aamir-hue](https://github.com/ibrahim2008aamir-hue)

Responsibilities:
- Designed the donor structure and sample dataset.
- Implemented donor file handling.
- Contributed to blood compatibility and donor matching logic.

### 2. Umama
**GitHub:** [Umama-amir7](https://github.com/Umama-amir7)

Responsibilities:
- Developed the main menu and program interface.
- Worked on the matching engine implementation.
- Contributed to integration and code updates.

### 3. Abeer
**GitHub:** [abeergillani](https://github.com/abeergillani)

Responsibilities:
- Contributed to main menu integration.
- Implemented donor registration menu functionality.
- Contributed to blood shortage report options.

**Note:** Add each member's university registration number before final submission.

## Development and Collaboration

The project was developed collaboratively using Git and GitHub.

Each team member contributed through individual commits and pull requests. The repository maintains a development history showing the implementation, integration, and improvement of different project modules.

## Real-World Application

This project demonstrates how programming can assist in emergency blood donor identification. By checking blood compatibility and donor eligibility, the system helps users identify potential donors more efficiently and analyze blood group shortages.

## GitHub Repository

[Emergency Blood Donor Matching Engine](https://github.com/ibrahim2008aamir-hue/Emergency-Blood-Donor-Matching-Engine)
