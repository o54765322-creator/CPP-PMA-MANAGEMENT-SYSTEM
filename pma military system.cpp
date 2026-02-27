#include <iostream>
#include <cstring>
#include <iomanip>
using namespace std;

// Constants for array sizes
const int MAX_CADETS = 100;
const int MAX_PLATOONS = 10;
const int MAX_NAME = 50;
const int MAX_SUBJECTS = 8;

// Date structure
struct Date {
    int day, month, year;
};

// Address structure
struct Address {
    char city[MAX_NAME];
    char province[MAX_NAME];
};

// Evaluation class for tracking performance
class Evaluation {
private:
    int physicalScore;
    int academicScore;
    int disciplineScore;
    char remarks[200];
    Date evaluationDate;
    
public:
    Evaluation() {
        physicalScore = 0;
        academicScore = 0;
        disciplineScore = 0;
        remarks[0] = '\0';
        evaluationDate = {0, 0, 0};
    }
    
    void setEvaluation(int physical, int academic, int discipline, const char* rem, Date date) {
        physicalScore = physical;
        academicScore = academic;
        disciplineScore = discipline;
        strcpy(remarks, rem);
        evaluationDate = date;
    }
    
    float getAverageScore() {
        return (physicalScore + academicScore + disciplineScore) / 3.0;
    }
    
    void displayEvaluation() {
        cout << "Date: " << evaluationDate.day << "/" << evaluationDate.month << "/" << evaluationDate.year << endl;
        cout << "Physical Score: " << physicalScore << "/100" << endl;
        cout << "Academic Score: " << academicScore << "/100" << endl;
        cout << "Discipline Score: " << disciplineScore << "/100" << endl;
        cout << "Remarks: " << remarks << endl;
        cout << "Average: " << getAverageScore() << "%" << endl;
    }
};

// Training class
class Training {
private:
    char trainingName[MAX_NAME];
    char instructor[MAX_NAME];
    int duration; // in weeks
    int passingMarks;
    int cadetMarks[MAX_CADETS]; // marks for each cadet
    
public:
    Training() {
        trainingName[0] = '\0';
        instructor[0] = '\0';
        duration = 0;
        passingMarks = 50;
        for(int i = 0; i < MAX_CADETS; i++) {
            cadetMarks[i] = 0;
        }
    }
    
    void setTraining(const char* name, const char* instr, int dur, int passMarks) {
        strcpy(trainingName, name);
        strcpy(instructor, instr);
        duration = dur;
        passingMarks = passMarks;
    }
    
    void setCadetMarks(int cadetIndex, int marks) {
        if(cadetIndex >= 0 && cadetIndex < MAX_CADETS) {
            cadetMarks[cadetIndex] = marks;
        }
    }
    
    void displayTraining() {
        cout << "Training: " << trainingName << endl;
        cout << "Instructor: " << instructor << endl;
        cout << "Duration: " << duration << " weeks" << endl;
        cout << "Passing Marks: " << passingMarks << endl;
    }
};

// Platoon class
class Platoon {
private:
    int platoonNumber;
    char platoonCommander[MAX_NAME];
    char platoonSergeant[MAX_NAME];
    int cadetIndices[MAX_CADETS]; // indices of cadets in this platoon
    int cadetCount;
    
public:
    Platoon() {
        platoonNumber = 0;
        platoonCommander[0] = '\0';
        platoonSergeant[0] = '\0';
        cadetCount = 0;
        for(int i = 0; i < MAX_CADETS; i++) {
            cadetIndices[i] = -1;
        }
    }
    
    void setPlatoon(int num, const char* cmdr, const char* sgt) {
        platoonNumber = num;
        strcpy(platoonCommander, cmdr);
        strcpy(platoonSergeant, sgt);
    }
    
    bool addCadet(int cadetIndex) {
        if(cadetCount < MAX_CADETS) {
            cadetIndices[cadetCount++] = cadetIndex;
            return true;
        }
        return false;
    }
    
    void displayPlatoon() {
        cout << "Platoon #" << platoonNumber << endl;
        cout << "Commander: " << platoonCommander << endl;
        cout << "Sergeant: " << platoonSergeant << endl;
        cout << "Total Cadets: " << cadetCount << endl;
    }
};

// Main Cadet class
class Cadet {
private:
    int rollNumber;
    char name[MAX_NAME];
    char fatherName[MAX_NAME];
    Date dateOfBirth;
    Address homeAddress;
    char bloodGroup[5];
    float height; // in cm
    float weight; // in kg
    bool medicalFitness;
    int platoonIndex; // which platoon they belong to
    Evaluation evaluations[20]; // last 20 evaluations
    int evaluationCount;
    int attendancePercentage;
    
public:
    Cadet() {
        rollNumber = 0;
        name[0] = '\0';
        fatherName[0] = '\0';
        bloodGroup[0] = '\0';
        height = 0;
        weight = 0;
        medicalFitness = false;
        platoonIndex = -1;
        evaluationCount = 0;
        attendancePercentage = 0;
        dateOfBirth = {0, 0, 0};
        homeAddress.city[0] = '\0';
        homeAddress.province[0] = '\0';
    }
    
    void setBasicInfo(int roll, const char* n, const char* fName, const char* bg, 
                     float h, float w, bool medical) {
        rollNumber = roll;
        strcpy(name, n);
        strcpy(fatherName, fName);
        strcpy(bloodGroup, bg);
        height = h;
        weight = w;
        medicalFitness = medical;
    }
    
    void setDateOfBirth(int d, int m, int y) {
        dateOfBirth.day = d;
        dateOfBirth.month = m;
        dateOfBirth.year = y;
    }
    
    void setAddress(const char* city, const char* province) {
        strcpy(homeAddress.city, city);
        strcpy(homeAddress.province, province);
    }
    
    void assignPlatoon(int pIndex) {
        platoonIndex = pIndex;
    }
    
    void addEvaluation(int physical, int academic, int discipline, const char* rem, Date date) {
        if(evaluationCount < 20) {
            evaluations[evaluationCount++].setEvaluation(physical, academic, discipline, rem, date);
        }
    }
    
    void setAttendance(int attendance) {
        attendancePercentage = attendance;
    }
    
    void displayCadet() {
        cout << "\n=====================================" << endl;
        cout << "Roll Number: " << rollNumber << endl;
        cout << "Name: " << name << endl;
        cout << "Father's Name: " << fatherName << endl;
        cout << "Date of Birth: " << dateOfBirth.day << "/" << dateOfBirth.month << "/" << dateOfBirth.year << endl;
        cout << "Blood Group: " << bloodGroup << endl;
        cout << "Height: " << height << " cm" << endl;
        cout << "Weight: " << weight << " kg" << endl;
        cout << "Medical Fitness: " << (medicalFitness ? "Fit" : "Unfit") << endl;
        cout << "Address: " << homeAddress.city << ", " << homeAddress.province << endl;
        cout << "Platoon: " << (platoonIndex != -1 ? "Assigned" : "Not Assigned") << endl;
        cout << "Attendance: " << attendancePercentage << "%" << endl;
        cout << "Total Evaluations: " << evaluationCount << endl;
        cout << "=====================================" << endl;
    }
    
    int getRollNumber() { return rollNumber; }
    const char* getName() { return name; }
    int getPlatoonIndex() { return platoonIndex; }
};

// Main Academy class to manage everything
class PakistanMilitaryAcademy {
private:
    Cadet cadets[MAX_CADETS];
    Platoon platoons[MAX_PLATOONS];
    Training trainings[10];
    int cadetCount;
    int platoonCount;
    int trainingCount;
    
public:
    PakistanMilitaryAcademy() {
        cadetCount = 0;
        platoonCount = 0;
        trainingCount = 0;
    }
    
    // Cadet Management
    bool addCadet() {
        if(cadetCount >= MAX_CADETS) {
            cout << "Maximum cadet limit reached!" << endl;
            return false;
        }
        
        int roll;
        char name[MAX_NAME], fName[MAX_NAME], blood[5], city[MAX_NAME], province[MAX_NAME];
        float h, w;
        char medical;
        int d, m, y;
        
        cout << "\n--- Add New Cadet ---" << endl;
        cout << "Enter Roll Number: ";
        cin >> roll;
        
        // Check if roll number already exists
        for(int i = 0; i < cadetCount; i++) {
            if(cadets[i].getRollNumber() == roll) {
                cout << "Roll number already exists!" << endl;
                return false;
            }
        }
        
        cout << "Enter Name: ";
        cin.ignore();
        cin.getline(name, MAX_NAME);
        
        cout << "Enter Father's Name: ";
        cin.getline(fName, MAX_NAME);
        
        cout << "Enter Date of Birth (dd mm yyyy): ";
        cin >> d >> m >> y;
        
        cout << "Enter Blood Group: ";
        cin >> blood;
        
        cout << "Enter Height (cm): ";
        cin >> h;
        
        cout << "Enter Weight (kg): ";
        cin >> w;
        
        cout << "Is Medical Fitness OK? (y/n): ";
        cin >> medical;
        
        cout << "Enter City: ";
        cin.ignore();
        cin.getline(city, MAX_NAME);
        
        cout << "Enter Province: ";
        cin.getline(province, MAX_NAME);
        
        cadets[cadetCount].setBasicInfo(roll, name, fName, blood, h, w, (medical == 'y' || medical == 'Y'));
        cadets[cadetCount].setDateOfBirth(d, m, y);
        cadets[cadetCount].setAddress(city, province);
        
        cadetCount++;
        cout << "Cadet added successfully!" << endl;
        return true;
    }
    
    void displayAllCadets() {
        if(cadetCount == 0) {
            cout << "No cadets in the system!" << endl;
            return;
        }
        
        cout << "\n=== All Cadets ===" << endl;
        for(int i = 0; i < cadetCount; i++) {
            cadets[i].displayCadet();
        }
    }
    
    void searchCadet() {
        if(cadetCount == 0) {
            cout << "No cadets in the system!" << endl;
            return;
        }
        
        int choice;
        cout << "\nSearch by:" << endl;
        cout << "1. Roll Number" << endl;
        cout << "2. Name" << endl;
        cout << "Enter choice: ";
        cin >> choice;
        
        if(choice == 1) {
            int roll;
            cout << "Enter Roll Number: ";
            cin >> roll;
            
            for(int i = 0; i < cadetCount; i++) {
                if(cadets[i].getRollNumber() == roll) {
                    cadets[i].displayCadet();
                    return;
                }
            }
            cout << "Cadet not found!" << endl;
        }
        else if(choice == 2) {
            char name[MAX_NAME];
            cout << "Enter Name: ";
            cin.ignore();
            cin.getline(name, MAX_NAME);
            
            bool found = false;
            for(int i = 0; i < cadetCount; i++) {
                if(strcmp(cadets[i].getName(), name) == 0) {
                    cadets[i].displayCadet();
                    found = true;
                }
            }
            if(!found) {
                cout << "Cadet not found!" << endl;
            }
        }
    }
    
    // Platoon Management
    void createPlatoon() {
        if(platoonCount >= MAX_PLATOONS) {
            cout << "Maximum platoons reached!" << endl;
            return;
        }
        
        int num;
        char cmdr[MAX_NAME], sgt[MAX_NAME];
        
        cout << "\n--- Create New Platoon ---" << endl;
        cout << "Enter Platoon Number: ";
        cin >> num;
        
        // Check if platoon number exists
        for(int i = 0; i < platoonCount; i++) {
            // We can't directly check platoon number without a getter
            // Let's assume we'll implement a getter later
        }
        
        cout << "Enter Platoon Commander Name: ";
        cin.ignore();
        cin.getline(cmdr, MAX_NAME);
        
        cout << "Enter Platoon Sergeant Name: ";
        cin.getline(sgt, MAX_NAME);
        
        platoons[platoonCount++].setPlatoon(num, cmdr, sgt);
        cout << "Platoon created successfully!" << endl;
    }
    
    void assignCadetToPlatoon() {
        if(cadetCount == 0 || platoonCount == 0) {
            cout << "No cadets or platoons available!" << endl;
            return;
        }
        
        int roll, platoonNum;
        cout << "Enter Cadet Roll Number: ";
        cin >> roll;
        
        // Find cadet
        int cadetIndex = -1;
        for(int i = 0; i < cadetCount; i++) {
            if(cadets[i].getRollNumber() == roll) {
                cadetIndex = i;
                break;
            }
        }
        
        if(cadetIndex == -1) {
            cout << "Cadet not found!" << endl;
            return;
        }
        
        if(cadets[cadetIndex].getPlatoonIndex() != -1) {
            cout << "Cadet already assigned to a platoon!" << endl;
            return;
        }
        
        cout << "Enter Platoon Number: ";
        cin >> platoonNum;
        
        // Find platoon (simplified - we need a better way to track platoons by number)
        if(platoonNum >= 1 && platoonNum <= platoonCount) {
            platoons[platoonNum-1].addCadet(cadetIndex);
            cadets[cadetIndex].assignPlatoon(platoonNum-1);
            cout << "Cadet assigned to platoon successfully!" << endl;
        } else {
            cout << "Platoon not found!" << endl;
        }
    }
    
    // Main Menu
    void mainMenu() {
        int choice;
        do {
            cout << "\n=========================================" << endl;
            cout << "   PAKISTAN MILITARY ACADEMY MANAGEMENT" << endl;
            cout << "=========================================" << endl;
            cout << "1. Add Cadet" << endl;
            cout << "2. Display All Cadets" << endl;
            cout << "3. Search Cadet" << endl;
            cout << "4. Create Platoon" << endl;
            cout << "5. Assign Cadet to Platoon" << endl;
            cout << "6. Add Evaluation" << endl;
            cout << "7. Exit" << endl;
            cout << "=========================================" << endl;
            cout << "Enter your choice: ";
            cin >> choice;
            
            switch(choice) {
                case 1: addCadet(); break;
                case 2: displayAllCadets(); break;
                case 3: searchCadet(); break;
                case 4: createPlatoon(); break;
                case 5: assignCadetToPlatoon(); break;
                case 6: 
                    cout << "Evaluation feature coming soon!" << endl;
                    break;
                case 7: 
                    cout << "Thank you for using PMA Management System!" << endl;
                    break;
                default:
                    cout << "Invalid choice! Try again." << endl;
            }
        } while(choice != 7);
    }
};

int main() {
    PakistanMilitaryAcademy pma;
    pma.mainMenu();
    return 0;
}