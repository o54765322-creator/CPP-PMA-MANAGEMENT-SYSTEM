# CPP-PMA-MANAGEMENT-SYSTEM


# 🎖️ PAKISTAN MILITARY ACADEMY MANAGEMENT SYSTEM (C++)

## 📌 Project Description

This project is a console-based Pakistan Military Academy (PMA) Management System developed using C++. The application simulates real-world military academy operations through a menu-driven interface. It allows administrators to manage cadet records, platoon assignments, training evaluations, and performance tracking while storing data using basic arrays and OOP principles.

The system demonstrates core programming concepts including object-oriented design, encapsulation, data validation, and modular programming without using advanced data structures like vectors or linked lists.

---

## 🛠️ Technologies Used

- **C++** – Core programming language used to build the application
- **Standard Library (iostream)** – For console input and output
- **cstring** – For character array operations
- **iomanip** – For formatted output
- **OOP Concepts** – Classes, Objects, Encapsulation, Data Hiding
- **Fixed-size Arrays** – Used as the primary data storage mechanism
- **Console Interface** – Menu-driven user interaction

---

## ⚙️ How the System Works

### 🚀 1. Program Startup

- The system initializes with empty arrays for cadets, platoons, and trainings
- All data structures are fixed-size (no dynamic memory allocation)
- The Main Menu is displayed for user interaction
- Data persists only during runtime (file handling can be added later)

---

### 🧭 2. Main Menu

The user chooses one of the following:

- Add New Cadet
- Display All Cadets
- Search Cadet
- Create Platoon
- Assign Cadet to Platoon
- Add Evaluation
- Exit

---

### 🔐 3. Cadet Management System

#### 📝 Add New Cadet

- System checks if maximum cadet limit (100) is reached
- User enters cadet details:
  - Roll Number (validated for duplicates)
  - Full Name
  - Father's Name
  - Date of Birth (dd mm yyyy)
  - Blood Group
  - Height (cm) and Weight (kg)
  - Medical Fitness Status
  - Home Address (City, Province)
- New Cadet object is created and stored in array
- Confirmation message is displayed

---

### 👤 4. Cadet Information Display

#### 📋 View All Cadets

- System loops through cadet array
- Displays complete information for each cadet:
  - Personal details (name, roll number, DOB)
  - Physical attributes (height, weight, blood group)
  - Medical status
  - Platoon assignment
  - Attendance percentage
  - Number of evaluations

#### 🔍 Search Cadet

User can search by:

- **Roll Number** – Direct match lookup
- **Name** – String comparison search
- System displays full cadet profile if found
- Shows "Not Found" message if no match

---

### 🏢 5. Platoon Management

#### 🏛️ Create Platoon

- System checks platoon limit (10 platoons maximum)
- User enters:
  - Platoon Number
  - Platoon Commander Name
  - Platoon Sergeant Name
- New Platoon object is initialized
- Platoon is ready for cadet assignments

#### 🔄 Assign Cadet to Platoon

- User enters cadet roll number
- System verifies cadet exists
- Checks if cadet is already assigned
- User selects platoon number
- System adds cadet reference to platoon
- Cadet record is updated with platoon index
- Success confirmation displayed

---

### 📊 6. Evaluation System

#### ⭐ Add Performance Evaluation

- User enters cadet roll number
- System verifies cadet exists
- User inputs evaluation data:
  - Physical Training Score (0-100)
  - Academic Score (0-100)
  - Discipline Score (0-100)
  - Remarks/Comments
  - Evaluation Date
- System calculates average score
- Evaluation is added to cadet's record
- Maximum 20 evaluations per cadet are stored

---

### 🧩 7. Class Structure (OOP Design)

#### 🧬 Cadet Class

- **Private Members:**
  - Roll number, name, father's name
  - Date of birth structure
  - Address structure (city, province)
  - Blood group, height, weight
  - Medical fitness status
  - Platoon index
  - Evaluations array (max 20)
  - Evaluation counter
  - Attendance percentage

- **Public Methods:**
  - `setBasicInfo()` – Set personal details
  - `setDateOfBirth()` – Set DOB
  - `setAddress()` – Set home address  
  - `assignPlatoon()` – Assign to platoon
  - `addEvaluation()` – Add performance record
  - `displayCadet()` – Show complete profile
  - Getter methods for roll number, name, platoon

#### 🏘️ Platoon Class

- **Private Members:**
  - Platoon number
  - Platoon commander name
  - Platoon sergeant name
  - Cadet indices array (references to cadets)
  - Cadet count

- **Public Methods:**
  - `setPlatoon()` – Initialize platoon
  - `addCadet()` – Assign cadet to platoon
  - `displayPlatoon()` – Show platoon details

#### 📈 Evaluation Class

- **Private Members:**
  - Physical score, academic score, discipline score
  - Remarks
  - Evaluation date

- **Public Methods:**
  - `setEvaluation()` – Record evaluation
  - `getAverageScore()` – Calculate average
  - `displayEvaluation()` – Show evaluation

#### 🏋️ Training Class

- **Private Members:**
  - Training name, instructor name
  - Duration (weeks)
  - Passing marks
  - Cadet marks array

- **Public Methods:**
  - `setTraining()` – Define training
  - `setCadetMarks()` – Record marks
  - `displayTraining()` – Show training details

#### 🎯 PakistanMilitaryAcademy Class (Main Controller)

- **Private Members:**
  - Cadets array (fixed size)
  - Platoons array (fixed size)
  - Trainings array (fixed size)
  - Counters for cadets, platoons, trainings

- **Public Methods:**
  - `addCadet()` – Add new cadet
  - `displayAllCadets()` – Show all
  - `searchCadet()` – Find cadet
  - `createPlatoon()` – New platoon
  - `assignCadetToPlatoon()` – Platoon assignment
  - `mainMenu()` – Program navigation

---

### 💾 8. Data Storage Approach

#### 📦 Array-Based Storage

- **Cadets:** Fixed array of 100 Cadet objects
- **Platoons:** Fixed array of 10 Platoon objects
- **Trainings:** Fixed array of 10 Training objects
- **Evaluations:** Each cadet has array of 20 evaluations

#### 🔗 Relationship Management

- Platoons store **indices** of cadets (not full objects)
- Cadets store **platoon index** for bidirectional access
- No dynamic memory allocation – all memory static
- Simple and predictable memory usage

---

### ✅ 9. Input Validation

- **Roll Number:** Checks for duplicates before adding
- **Platoon Assignment:** Verifies cadet not already assigned
- **Array Bounds:** All array accesses validated
- **Menu Choices:** Invalid options handled gracefully
- **Medical Status:** 'y/Y' or 'n/N' accepted

---

## 🎯 Learning Concepts Demonstrated

- **Object-Oriented Programming** – Classes, objects, encapsulation
- **Composition** – Classes containing objects of other classes
- **Data Hiding** – Private members with public interfaces
- **Fixed-size Arrays** – Managing collections without vectors
- **Structures** – Date and Address as structs
- **Character Arrays** – C-style string manipulation
- **Menu-driven Interface** – User-friendly navigation
- **Input Validation** – Data integrity checks
- **Modular Design** – Separation of concerns
- **Bidirectional Relationships** – Cadet-Platoon linking





## 👨‍💻 Author

Omar
