#include <iostream>
#include <fstream>
#include <vector>
using namespace std;

int main() {
    ifstream file("flag.txt", ios::binary);

    if (!file) {
        cerr << "Failed to open the file." << endl;
        return 1;
    }

    vector<int> result;
    char ch;

    while (file.get(ch)) {
        result.push_back(ch);
    }

    file.close();

    int i = 0;
    int j = result.size() - 1;

    while (i < j) {
        result[i] = result[i] ^ result[j];
        i++;
        j--;
    }

    for (int val : result) {
        cout << val << ", ";
    }

    return 0;
}
