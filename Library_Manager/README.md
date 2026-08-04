#  Library Management System

A simple Library Management System developed in C++ using Object-Oriented Programming (OOP).

##  Introduction

This project helps manage books in a library through a console application. Users can add, edit, delete, search, borrow, return books, and save data to a text file.

The project was developed to practice C++ programming, OOP, STL Vector, and file handling.

---

##  Features

- Add new books
- Display all books
- Search books by ID
- Search books by title
- Edit book information
- Delete books
- Borrow books
- Return books
- Library statistics
- Save data to file
- Load data automatically when starting

---

## Technologies Used

- C++
- Object-Oriented Programming (OOP)
- STL Vector
- File Handling (`fstream`)
- String Stream (`stringstream`)

---

##  Project Structure

```
LibraryManagementSystem
│
├── data
│   └── books.txt
│
├── Book.h
├── Book.cpp
├── Library.h
├── Library.cpp
├── Library_Manager.cpp
├── README.md
└── .gitignore
```

---

##  How to Run

1. Open the project in Visual Studio.
2. Build the project.
3. Run the application.
4. The program automatically loads data from:

```
data/books.txt
```

---

##  Main Menu

```
1. Add Book
2. Display Book List
3. Search Book by ID
4. Search Book by Title
5. Edit Book
6. Delete Book
7. Borrow Book
8. Return Book
9. Statistics
0. Exit
```

---

##  Data Format

Books are stored in:

```
data/books.txt
```

Example:

```
B001|C++ Programming|Bjarne Stroustrup|Programming|2024|10
B002|Data Structures|Mark Allen Weiss|Programming|2022|5
```

---

##  Learning Objectives

This project helped practice:

- Class & Object
- Constructor
- Getter & Setter
- Encapsulation
- Vector
- CRUD Operations
- File I/O
- Object Management
- Basic Error Handling

---

## 📌 Future Improvements

- User Login
- Reader Management
- Borrowing History
- Sort Books
- Pagination
- Binary File Support
- Database Integration (SQLite/MySQL)

---

## 👨‍💻 Author

**Nguyễn Quý**

C++ Intern Project