# 🏥 Patient Doctor Scheduler (C Project)

## 📌 Overview

The **Patient Doctor Scheduler** is a console-based application developed in **C language** that manages doctors, patients, and appointment scheduling using file handling.

This system allows users to efficiently:

* Store doctor and patient records
* Book and cancel appointments
* Manage available and booked time slots

---

## 🎯 Features

### 👨‍⚕️ Doctor Management

* Add new doctors
* View all doctors
* Update doctor details
* Delete doctor records

### 🧑‍🤝‍🧑 Patient Management

* Add new patients
* View patient records
* Update patient details
* Delete patient records

### 📅 Appointment System

* Book appointments with doctors
* Cancel appointments
* View available slots
* View booked slots

---

## ⚙️ Technologies Used

* **C Programming Language**
* **File Handling (Binary Files)**
* **Windows Console API** (`windows.h`, `conio.h`)

---

## 📂 Project Structure

```bash
patient-doctor-scheduler/
│
├── main.c
├── README.md
├── .gitignore
├── docs/
│   ├── Project_Report.pdf
│   ├── Flow_chart.png
│   └── UI.png
```

---

## 🖥️ Application Preview

### 📸 Main Interface

![Main Menu](docs/UI.png)

---

## 🔄 Flowchart

![Flowchart](docs/Flow_chart.png)

---

## ▶️ How to Run

### 🔧 Compile

```bash
gcc main.c -o scheduler
```

### ▶️ Execute

```bash
./scheduler
```

---

## 🖥️ How It Works

1. Start the program
2. Press **SPACE** to enter the main menu
3. Choose options (1–18) to perform operations
4. Press **ESC** to exit anytime

---

## 📄 Project Report

Detailed documentation is available here:
📂 `docs/Project_Report.pdf`

---

## ⚠️ Important Notes

* This project is designed for **Windows OS**
* Uses console-based UI (no GUI)
* Data is stored locally in files
* Each doctor has **3 fixed appointment slots**

---

## 🚀 Future Improvements

* Graphical User Interface (GUI)
* Database integration (MySQL / SQLite)
* Login system (Admin/User roles)
* SMS/Email notifications for appointments
* Online booking system

---

## 🧠 Concepts Used

* Structures (`struct`)
* Dynamic memory allocation (`calloc`)
* File handling (`fread`, `fwrite`)
* Modular programming (functions)
* Basic scheduling logic

---

## 👨‍💻 Author

**Fida Hussain**
**Mechatronics Engineer**
**UET Lahore**

---

## ⭐ Support

If you like this project, consider giving it a ⭐ on GitHub!
