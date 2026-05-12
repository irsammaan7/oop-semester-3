/*
Name: Muhammad Azan
Roll No: 22i-1668
Section: CY-B
Final Project
*/


#include "EHR.h"

EHR :: EHR()
{
    generateRecords();              //Writing to files
}

void EHR :: setID()
{
}

int EHR :: getID()
{
    return id;
}

void EHR :: generateRecords()               //Function to write to files
{
    char patient_data[10][200] = {"1 Patient1","2 Patient2","3 Patient3",
                                    "4 Patient4","5 Patient5","6 Patient6",
                                    "7 Patient7","8 Patient8","9 Patient9","10 Patient10"};
    char patient_records[10][3][200] = {{"Heart Disease", "51", "No ongoing prescription"},
                                        {"No chronic illness", "2", "No ongoing prescription"},
                                        {"No chronic illness", "1", "No ongoing prescription"},
                                        {"No chronic illness", "No visit to doctor", "No ongoing prescription"},
                                        {"Cancer", "100", "ongoing No prescription"},
                                        {"No chronic illness", "No visit to doctor", "No ongoing prescription"},
                                        {"No chronic illness", "No visit to doctor", "No ongoing prescription"},
                                        {"No chronic illness", "No visit to doctor", "No ongoing prescription"},
                                        {"No chronic illness", "No visit to doctor", "No ongoing prescription"},
                                        {"Asthama", "No visit to doctor", "No ongoing prescription"}};

    char doctor_data[5][200] = {"1 Doctor1","2 Doctor2","3 Doctor3",
                                "4 Doctor4","5 Doctor5"};
    char doctor_records[5][3][200] =    {{"MBBS", "Doctor1", "General Physician"},
                                         {"MBBS", "Doctor2", "Onocologist"},
                                         {"MBBS", "Doctor3", "ENT specialist"},
                                         {"MBBS", "Doctor4", "Orthopedics"},
                                         {"MBBS", "Doctor5", "Heart specialist"}};
    ofstream write("p_info.dat", ios::binary);
    write.write(reinterpret_cast<char*>(patient_data), sizeof(patient_data));
    write.close();
    ofstream write1("p_records.dat", ios::binary);
    write1.write(reinterpret_cast<char*>(patient_records), sizeof(patient_records));
    write1.close();
    ofstream write2("d_info.dat", ios::binary);
    write2.write(reinterpret_cast<char*>(doctor_data), sizeof(doctor_data));
    write2.close();
    ofstream write3("d_records.dat", ios::binary);
    write3.write(reinterpret_cast<char*>(doctor_records), sizeof(doctor_records));
    write3.close();
}

void EHR :: read()              //Reading and displaying values
{
    char data[10][200];
    char records[10][3][200];
    ifstream read("p_info.dat", ios::binary);
    read.read(reinterpret_cast<char*>(data), sizeof(data));
    for(int i=0; i<10; i++)
    {
        cout<<data[i]<<endl;
    }
    read.close();
    ifstream read1("p_records.dat", ios::binary);
    read1.read(reinterpret_cast<char*>(records), sizeof(records));
    for(int i=0; i<10; i++)
    {
        for(int j=0; j<3; j++)
            cout<<records[i][j]<<", ";
        cout<<endl;
    }
    read1.close();
}

void EHR :: p_info(int id1)
{
    id1--;
    char patient_record[10][3][200];
    ifstream read("p_records.dat", ios::binary);
    read.read(reinterpret_cast<char*>(patient_record), sizeof(patient_record));
    read.close();
    cout<<"Chronic Illness: "<<patient_record[id1][0]<<endl;
    cout<<"Doctor visits: "<<patient_record[id1][1]<<endl;
    cout<<"Prescription: "<<patient_record[id1][2]<<endl;
}

void EHR :: d_info()
{
    char doctor_record[10][3][200];
    ifstream read("d_records.dat", ios::binary);
    read.read(reinterpret_cast<char*>(doctor_record), sizeof(doctor_record));
    read.close();
    for(int i=0; i<5; i++)
    {
        cout<<"Qualification: "<<doctor_record[i][0]<<endl;
        cout<<"Name: "<<doctor_record[i][1]<<endl;
        cout<<"Specialization: "<<doctor_record[i][2]<<endl;
    }
}