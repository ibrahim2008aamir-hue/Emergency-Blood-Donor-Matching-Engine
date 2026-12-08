# Emergency Blood Donor Matching Engine

## About the Repository
A C++ console-based application built to connect emergency blood recipients with eligible, compatible donors quickly and accurately.

## What It Does
- **Donor Data Management**: Loads and saves donor records (ID, name, blood type, location zone, availability, and recovery days) using file handling (`donors.txt`).
- **Blood Compatibility & Matching**: Checks ABO/Rh blood compatibility and ranks eligible donors using pointer-based priority scoring.
- **Emergency Search**: Filters donors by blood group, location zone, and donation eligibility (at least 56 days since last donation).
- **Shortage Analysis**: Evaluates donor availability across blood groups to highlight critical shortages.

## How to Install and Run
1. **Clone the repository:**
   ```bash
   git clone https://github.com
   cd Emergency-Blood-Donor-Matching-Engine
   ```
2. **Compile the C++ files:**
   ```bash
   g++ main.cpp file_handler.cpp matching_engine.cpp analysis.cpp -o blood_donor_engine
   ```
3. **Run the executable:**
   ```bash
   ./blood_donor_engine
   ```
   *(On Windows, run `blood_donor_engine.exe`)*

## Project Structure & Team
- `donor.h`, `donors.txt`, & `file_handler.cpp` — Data structures, sample dataset, and file I/O (**Ibrahim**)
- `matching_engine.h` & `matching_engine.cpp` — Compatibility, priority scoring, and shortage analysis (**Abeer**)
- `main.cpp` — User interface and program execution (**Umama**)
