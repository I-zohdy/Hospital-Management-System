#include "../include/Admin.h"
#include <iostream>

Admin::Admin()
    : User(), doctorCount(0), patientCount(0)
{

}

Admin::Admin(string user, string pass)
    : User(user, pass), doctorCount(0), patientCount(0)
{

}

void Admin::addDoctor(const Doctor& doctor)
{
    doctors[doctorCount] = doctor;
    doctorCount++;

}

void Admin::removeDoctor(int id)
{
    // 0 1 3 4 x
    for(int i = 0; i < doctorCount; i++){
        if (doctors[i].getId() == id) {
            for (int j = i; j < doctorCount - 1; j++) {
                doctors[j] = doctors[j + 1];
            }
            doctorCount--;
            break;
        }
    }
}

void Admin::addPatient(Patient patient)
{
    patients[patientCount] = patient;
    patientCount++;
}

void Admin::removePatient(int id)
{
    for (int i = 0; i < patientCount; i++) {
        if (patients[i].getId() == id) {
            for (int j = i; j < patientCount - 1; j++) {
                patients[j] = patients[j + 1];
            }
            patientCount--;
            break;
        }
    }
}

const Doctor* Admin::getDoctors() const
{
    return doctors;
}

const Patient* Admin::getPatients() const
{
    return patients;
}

int Admin::getDoctorCount() const
{
    return doctorCount;
}

int Admin::getPatientCount() const
{
    return patientCount;
}

void Admin::getDetails() const
{
    cout << "id: " << id << endl;
    cout << "username: " << username << endl;
}

void Admin::updateDetails(string user, string pass)
{
    setUsername(user);
    setPassword(pass);
}
