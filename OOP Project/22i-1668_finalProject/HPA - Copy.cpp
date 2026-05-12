/*
Name: Muhammad Azan
Roll No: 22i-1668
Section: CY-B
Final Project
*/


#include "HPA.h"

//Intitalizing all the objects and assigning passwords and storing in file

HPA :: HPA(RMC2 &r1):d1(1, r1), d2(2, r1), d3(3, r1), d4(4, r1), d5(5, r1), d6(6, r1), d7(7, r1), d8(8, r1), d9(9, r1), d10(10, r1)
{
    char Password[10][2][50] = {{"user1", "Doctor1"},{"user2", "Doctor2"},{"user3", "Doctor3"},
                                {"user4", "Doctor4"},{"user5", "Doctor5"},{"user6", "Doctor6"},
                                {"user7", "Doctor7"},{"user8", "Doctor8"},{"user9", "Doctor9"},
                                {"user10", "Doctor10"}};

    for(int i=0; i<10; i++)             //Encrypting
        for(int j=0; j<2; j++)
            for(int k=0; k<50; k++)
                Password[i][j][k] += 17;

    ofstream write("D_Password.dat", ios :: binary);
    write.write(reinterpret_cast<char*>(Password), sizeof(Password));
    write.close();
}



int HPA :: login()
{
    int user;
    char password[10][2][50];
    ifstream read("D_Password.dat", ios :: binary);
    read.read(reinterpret_cast<char*>(password), sizeof(password));
    read.close();

    for(int i=0; i<10; i++)             //Decrypting
        for(int j=0; j<2; j++)
            for(int k=0; k<50; k++)
                password[i][j][k] -= 17;

    char temp[50],temp1[50];
    bool c=0;
    for(int j=0;j<5;j++)
    {
        cout<<"Enter your Username: ";
        cin.getline(temp, '\n');
        for(int i=0; i<10; i++)
        {
            if(string(temp) == string(password[i][0]))
            {
                c=1;
                user = i;
                break;
            }
        }
        if(c)
            break;

        cout<<"Invalid username! Try again!"<<endl;
        cout<<"Attempts remaining: "<<4-j<<endl;
        if(j==4)
        {
            cout<<"To many failed attempts!!!"<<endl;
            return 10;
        }
    }
    c=0;
    for(int i=0; i<5; i++)
    {
        cout<<"Enter your Password: ";
        cin.getline(temp1, '\n');
        for(int i=0; i<10; i++)
        {
            if(string(temp1) == string(password[user][1]))
            {
                c=1;
                break;
            }
        }
        if(c)
            break;
        
        cout<<"Invalid password! Try again!"<<endl;

        cout<<"Attempts remaining: "<<4-i<<endl;
        if(i==4)
        {
            cout<<"To many failed attempts!!!"<<endl;
            return 10;
        }
    }
    id = user;
    return 0;
}

// void HPA :: manageApp(int i)
// {
//     int input = 0;
//     for(;input != 2 && input != 1;)
//     {
//         cout<<"You have an appointment request from Patient "<<i<<endl;
//         cout<<"Enter 1 if you want to accept or 2 if you want to decline: ";
//         cin>>input;
//         if(input==2)
//         {
//             d1.accept(i, id+1);
//         }
//         else if(input==1)
//         {
//             d1.decline(i, id+1);
//         }
//         else
//             cout<<"You entered an invalid choice!"<<endl;
//     }
// }

int HPA :: run()
{
    int temp = login(), input=0;

    if(temp == 10)
        return temp;

    bool cond=0;
    for(;input!=4;)
    {
        cout<<"Choose an option: \n1 to view patient's EHR\n2 to view patient's history\n";
        cout<<"4 to exit"<<endl;
        cin>>input;
        if(input == 1)
        {
            if(id == 0)
                d1.accessEHR();
            if(id == 1)
                d2.accessEHR();
            if(id == 2)
                d3.accessEHR();
            if(id == 3)
                d4.accessEHR();
            if(id == 4)
                d5.accessEHR();
            if(id == 5)
                d6.accessEHR();
            if(id == 6)
                d7.accessEHR();
            if(id == 7)
                d8.accessEHR();
            if(id == 8)
                d9.accessEHR();
            if(id == 9)
                d10.accessEHR();
        }
        else if(input == 2)
        {
            cout<<"Which patient's history do you want to view: ";
            int input;
            cin>>input;
            if(input>=11 || input<=0)
            {
                cout<<"No such record exists!"<<endl;
                break;
            }
            if((input-1) == 0)
                d1.viewPData(input);
            if((input-1) == 1)
                d2.viewPData(input);
            if((input-1) == 2)
                d3.viewPData(input);
            if((input-1) == 3)
                d4.viewPData(input);
            if((input-1) == 4)
                d5.viewPData(input);
            if((input-1) == 5)
                d6.viewPData(input);
            if((input-1) == 6)
                d7.viewPData(input);
            if((input-1) == 7)
                d8.viewPData(input);
            if((input-1) == 8)
                d9.viewPData(input);
            if((input-1) == 9)
                d10.viewPData(input);
        }
    }
    return 0;
}