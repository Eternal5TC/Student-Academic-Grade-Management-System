# Student-Academic-Grade-Management-System

A console-based Student Management System written in C. It allows users to add student records, view all students, compute class statistics, search by student ID, and sort records by average score.

## Features

- **Add Student:** Register a new student with ID, full name, course, birth year, score, and average. Automatically assigns a letter grade (`A`–`F`).
- **Display All Students:** List all stored student records with formatted details.
- **Class Statistics:**
  - Calculates the overall class average.
  - Finds the highest and lowest scores.
  - Counts passed (`score >= 60`) and failed students.
- **Search by ID:** Quickly look up a student's full record using their numeric ID.
- **Sort by Average:** Sorts the student list in descending order (highest to lowest average).

## Grading Scale

| Average | Grade |
| :--- | :---: |
| 90 – 100 | A |
| 80 – 89 | B |
| 70 – 79 | C |
| 60 – 69 | D |
| Below 60 | F |

## Getting Started

### Prerequisites
- A C compiler (`gcc`, `clang`, or MinGW on Windows)

### Compile & Run
```bash
gcc main.c -o student_manager
./student_manager
