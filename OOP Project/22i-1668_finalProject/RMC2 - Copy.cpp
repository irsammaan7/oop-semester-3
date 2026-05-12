/*
Name: Muhammad Azan
Roll No: 22i-1668
Section: CY-B
Final Project
*/


#include "RMC2.h"

RMC2 :: RMC2(EHR &temp):e1(&temp)
{
    for(int i=0; i<10; i++)
        for(int j=0; j<5; j++)
            for(int k=0; k<4; k++)
                access[i][j][k] = 0;            //Creating a file for storing access info
    ofstream write("Access.dat", ios :: binary);
    write.write(reinterpret_cast<char*>(access), sizeof(access));
    write.close();
    int vitals[10][90][5];
    for(int i=0; i<10; i++)                     //Creating records of IOT Sensors and giving values for 3 months
        for(int j=0; j<90; j++)
        {
            vitals[i][j][0] = getHR();
            vitals[i][j][1] = getOxygen();
            int *b = getBP();
            vitals[i][j][2] = b[0];
            vitals[i][j][3] = b[1];
            vitals[i][j][4] = getMoves();
        }
    ofstream make("file.dat", ios :: binary);
    make.write(reinterpret_cast<char*>(vitals), sizeof(vitals));
    make.close();
    bool appointment[10][5][1];
    for(int i=0; i<10; i++)
        for(int j=0; j<5; j++)
            appointment[i][j][0] = 0;
    ofstream write1("Appointment.dat", ios::binary);
    write1.write(reinterpret_cast<char*>(appointment), sizeof(appointment));
    write1.close();
    int app[10][5][1];
    for(int i=0; i<10; i++)
        for(int j=0; j<5; j++)
            appointment[i][j][0] = 0;
    ofstream write2("App.dat", ios::binary);
    write2.write(reinterpret_cast<char*>(app), sizeof(app));
    write2.close();
}

void RMC2 :: setValues(int id)                           //Temp function
{
    HR = getHR();
    level = getOxygen();
    BP = getBP();
    moves = getMoves();
}

void RMC2 :: read(int ID)
{
    ID--;
    cout<<ID<<endl;
    int vitals[10][90][5];
    ifstream read("file.dat", ios::binary);
    read.read(reinterpret_cast<char*>(vitals), sizeof(vitals));
    read.close();
    for(int i=0; i<90; i++)
    {
        cout<<"Heart Rate: "<<vitals[ID][i][0]<<", ";
        cout<<"Blood oxygen level: "<<vitals[ID][i][1]<<", ";
        cout<<"Blood Pressure: "<<vitals[ID][i][2]<<"/"<<vitals[ID][i][3]<<", ";
        cout<<"Parkinson's disease attack: "<<vitals[ID][i][4];
        cout<<endl;
    }
}

bool RMC2 :: hasAccess(int p_id, int d_id, int sensor)              //Checking if doctor has access to the specific sensor of a patient
{
    bool b=0;
    int temp[10][5][4];
    ifstream read("Access.dat", ios :: binary);
    read.read(reinterpret_cast<char*>(temp), sizeof(temp));
    read.close();
    for(int i=0 ; i<4; i++)
    {
        if(temp[p_id-1][d_id-1][i] == sensor)
            b=1;
    }
    return b;
}

void RMC2 :: update(int ***arr)
{
    int ar[10][5][4];
    for(int i=0; i<10; i++)
        for(int j=0; j<5; j++)
            for(int k=0; k<4; k++)
                ar[i][j][k] = *(*(*(arr+i)+j)+k);
    ofstream write("Access.dat", ios :: binary);
    write.write(reinterpret_cast<char*>(ar), sizeof(ar));
    write.close();
}

void RMC2 :: giveAccess(int p_id)
{
    int ***arr = getfile();
    int doc, acc;
    int *sensors;
    bool temp = 0;
    cout<<"To which doctor you want to give access: ";
    cin>>doc;
    int n;
    for(;;)
    {
        cout<<"How many vitals do you want to share: ";
        cin>>n;
        if(n>0 && n<5)
            break;
    }
    sensors = new int[n];
    for(int i=0; i<n; i++)
    {
        cout<<"Enter 1 for Heart rate, 2 for Oxygen saturation, 3 for Blood pressure, and 4 for Parkinson attacks: ";
        cin>>sensors[i];
        for(int j=0; j<i; j++)
        {
            if(sensors[j] == sensors[i])
            {
                cout<<"It is already given!"<<endl;
                temp = 1;
                break;
            }
        }
        if(sensors[i] >= 5)
        {
            temp = 1;
            cout<<"You choose an invalid option!"<<endl;
        }
        if(temp)
        {
            i--;
            temp = 0;
            continue;
        }
    }
    // int *temp;
    for(int i=0; i<n; i++)
        arr[p_id-1][doc-1][i] = sensors[i];
    update(arr);
}

int*** RMC2 :: getfile()
{
    int ***temp = new int**[10];
    for(int i=0; i<10; i++)
    {
        *(temp+i) = new int*[5];
        for(int j=0; j<5; j++)
        {
            *(*(temp+i)+j) = new int[4];
        }
    }


    int temp1[10][5][4];
    ifstream read("Access.dat", ios :: binary);
    read.read(reinterpret_cast<char*>(temp1), sizeof(temp1));
    read.close();
    for(int i=0; i<10; i++)
        for(int j=0; j<5; j++)
            for(int k=0; k<4; k++)
                *(*(*(temp+i)+j)+k) = temp1[i][j][k];
    return temp;
}

void RMC2 :: removeAccess(int p_id)
{
    int ***acc = getfile(), doc, input, *sensors;
    bool temp=0;
    cout<<"Which doctor you want to take access from: ";
    cin>>doc;
    doc--;
    p_id--;
    for(int k=0; k<4; k++)
    {
        if(*(*(*(acc+p_id)+doc)+k) == 1)
        {
            temp=1;
            break;
        }
    }
    if(temp)
    {
        cout<<"The doctor has not been given access!"<<endl;
        EXIT_FAILURE;
    }
    cout<<"How many vitals do you want to remove access of: ";
    cin>>input;
    if(input>5)
    {
        cout<<"You entered an invalid number!"<<endl;
        EXIT_FAILURE;
    }
    sensors = new int[input];
    for(int i=0; i<input; i++)
    {
        cout<<"Enter 1 for Heart rate, 2 for Oxygen saturation, 3 for Blood pressure, and 4 for Parkinson attacks: ";
        cin>>sensors[i];
        if(sensors[i] > 4)
        {
            i--;
            cout<<"You choose an invalid option!"<<endl;
            continue;
        }
        for(int j=0; j<4; j++)
            if(acc[p_id][doc][j] == sensors[j])
                acc[p_id][doc][j] = 0;
    }
    update(acc);
}

void RMC2 :: viewEHR(int id, int d_id)
{
    bool acc[4] = {0};
    for(int i=0; i<4; i++)
        if(hasAccess(id+1, d_id+1, i+1))
            acc[i] = 1;
    int vitals[10][90][5];
    ifstream read("file.dat", ios::binary);
    read.read(reinterpret_cast<char*>(vitals), sizeof(vitals));
    read.close();
    for(int i=0; i<90; i++)
    {
        if(acc[0])
            cout<<"Heart Rate: "<<vitals[id][i][0]<<", ";
        if(acc[1])
            cout<<"Blood oxygen level: "<<vitals[id][i][1]<<", ";
        if(acc[2])
            cout<<"Blood Pressure: "<<vitals[id][i][2]<<"/"<<vitals[id][i][3]<<", ";
        if(acc[3])
            cout<<"Parkinson's disease attack: "<<vitals[id][i][4];
        if(acc[0] || acc[1] || acc[2] || acc[3])
            cout<<endl;
    }

}

void RMC2 :: update()           //Temp function
{
    cout<<"Which patient's EHR do you want to update: ";
    int p_id;
    cin>>p_id;
    cout<<"What do you want to edit:\n1 for Chronic Illness\n2 for visit to doctor\n3 for Prescription"<<endl;
    int input;
    cin>>input;
}

void RMC2 :: p_getinfo(int id)
{
    e1->p_info(id);
}

void RMC2 :: d_getinfo()
{
    e1->d_info();
}