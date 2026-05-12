#include <iostream>
#include <fstream>

using namespace std;

int main()
{
    int docAcc[2];
    ofstream write("file.dat", ios::binary);
    for(int i=0; i<2; i++)
    {
        docAcc[i] = i;
        cout<<docAcc[i]<<endl;
    }
    write.write(reinterpret_cast<char*>(docAcc), 2*sizeof(int));
    write.close();
    int hello[2];
    ifstream read("file.dat", ios::binary);
    read.read(reinterpret_cast<char*>(hello), 2*sizeof(int));
    for(int i=0; i<2; i++)
        cout<<hello[i]<<endl;
    read.close();
    return 0;
}