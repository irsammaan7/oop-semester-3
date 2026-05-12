/*
Name: Muhammad Azan
Roll No: 22i-1668
Section: CY-B
Final Project
*/


#include "PMA.h"

//Intitalizing all the objects and assigning passwords and storing in file

PMA :: PMA(RMC2 &r1):p1(1, r1), p2(2, r1), p3(3, r1), p4(4, r1), p5(5, r1), p6(6, r1), p7(7, r1), p8(8, r1), p9(9, r1), p10(10, r1)
{
    char Password[10][2][50] = {{"user1", "Patient1"},{"user2", "Patient2"},{"user3", "Patient3"},
                                {"user4", "Patient4"},{"user5", "Patient5"},{"user6", "Patient6"},
                                {"user7", "Patient7"},{"user8", "Patient8"},{"user9", "Patient9"},
                                {"user10", "Patient10"}};

    for(int i=0; i<10; i++)             //Encrypting
        for(int j=0; j<2; j++)
            for(int k=0; k<50; k++)
                Password[i][j][k] += 17;

    ofstream write("P_Password.dat", ios :: binary);
    write.write(reinterpret_cast<char*>(Password), sizeof(Password));
    write.close();
}

int PMA :: login()              //Loging in
{
    int user;
    char password[10][2][50];
    ifstream read("P_Password.dat", ios :: binary);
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

int PMA :: run()
{
    
    int temp = login(), input=0;
    if(temp == 10)
        return temp;
    
    for(;input!=5;)
    {
        cout<<"Choose an option: \n1 to view your EHR\n2 to give access to a doctor\n";
        cout<<"3 to remove access from a doctor\n4 to view doctor qualifications\n6 to exit"<<endl;
        cin>>input;
        if(input == 1)
        {
            if(id == 0)
                p1.print();
            if(id == 1)
                p2.print();
            if(id == 2)
                p3.print();
            if(id == 3)
                p4.print();
            if(id == 4)
                p5.print();
            if(id == 5)
                p6.print();
            if(id == 6)
                p7.print();
            if(id == 7)
                p8.print();
            if(id == 8)
                p9.print();
            if(id == 9)
                p10.print();
        }
        else if(input == 2)
        {
            if(id == 0)
                p1.giveAccess();
            if(id == 1)
                p2.giveAccess();
            if(id == 2)
                p3.giveAccess();
            if(id == 3)
                p4.giveAccess();
            if(id == 4)
                p5.giveAccess();
            if(id == 5)
                p6.giveAccess();
            if(id == 6)
                p7.giveAccess();
            if(id == 7)
                p8.giveAccess();
            if(id == 8)
                p9.giveAccess();
            if(id == 9)
                p10.giveAccess();
        }
        else if(input == 3)
        {
            if(id == 0)
                p1.removeAccess();
            if(id == 1)
                p2.removeAccess();
            if(id == 2)
                p3.removeAccess();
            if(id == 3)
                p4.removeAccess();
            if(id == 4)
                p5.removeAccess();
            if(id == 5)
                p6.removeAccess();
            if(id == 6)
                p7.removeAccess();
            if(id == 7)
                p8.removeAccess();
            if(id == 8)
                p9.removeAccess();
            if(id == 9)
                p10.removeAccess();
        }
        else if(input == 4)
        {
            p1.viewDInfo();
        }
        // else if(input == 5)
        // {
        //     cout<<"Which doctor do you want appointment with: ";
        //     int temp;
        //     cin>>temp;
        //     if(temp >= 6 || temp<=0)
        //     {
        //         cout<<"You entered an invalid choice!"<<endl;
        //         continue;
        //     }
        //     p1.book(id, temp);
        // }
    }
    return 0;
}