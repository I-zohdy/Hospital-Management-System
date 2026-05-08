#pragma once

#include <string>

#include "Doctor.h"
#include "Patient.h"
#include "User.h"

using namespace std;

class Admin : public User
{
private:
    Doctor doctors[100];// 0 2 3 3
    Patient patients[100];
    int doctorCount; 
    int patientCount;
public:
    Admin();
    Admin(string user,string pass);
    ~Admin();

    void addDoctor(const Doctor& doctor);
    void removeDoctor(int id);

    void addPatient(Patient patient);
    void removePatient(int id);

    const Doctor* getDoctors() const;
    const Patient* getPatients() const;
    int getDoctorCount() const;
    int getPatientCount() const;

    void getDetails() const;
    void updateDetails(string user, string pass);
    
};
