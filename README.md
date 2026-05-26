# CodeAlpha C++ Tasks

This repository contains two C++ console-based projects developed using Object-Oriented Programming (OOP) and basic file handling concepts.

---

# 1. Student CGPA Calculator

## Description
This project calculates the CGPA of a student based on multiple courses. The user enters grades and credit hours for each course, and the system computes the final CGPA using a standard formula.

---

## Features
- Accepts multiple courses input
- Calculates grade points automatically
- Computes final CGPA
- Console-based user interaction
- Uses OOP concepts (classes and objects)

---

## Formula Used
CGPA = Total Grade Points / Total Credit Hours

---

## How It Works
1. User enters number of courses
2. For each course:
   - Grade is entered
   - Credit hours are entered
3. Program calculates total grade points and credits
4. Final CGPA is displayed

---

## Technologies Used
- C++
- Object-Oriented Programming (OOP)
- Standard Template Library (vector)

---

## Sample Output
Enter number of courses: 3  
Enter grade and credit hours for each course  
Final CGPA: 3.56  

---

# 2. Login and Registration System

## Description
This project is a simple authentication system that allows users to register and login using a username and password. Data is stored in a text file using file handling.

---

## Features
- User registration system
- User login authentication
- File handling using `users.txt`
- Username duplication check
- Menu-driven interface

---

## How It Works

### Registration
- User enters username and password
- System checks if username already exists
- If not, data is saved in `users.txt`

### Login
- User enters username and password
- System checks credentials from file
- Login is successful if data matches

---

## File Used
users.txt

Format:
username password

---

## Technologies Used
- C++
- Object-Oriented Programming (OOP)
- File Handling (ifstream, ofstream)

---

## Sample Menu
1. Register  
2. Login  
3. Exit  

---

## Sample Output
Registration successful  
Login successful. Welcome user  

---

# Author
Amna Asif
