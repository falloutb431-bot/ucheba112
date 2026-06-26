#include <iostream>
#include <fstream>
#include <vector>
#include <string>

using namespace std;


struct Address {
    string city;
    string street;
    string houseNumber;
    string apartmentNumber;
};

int main() {
    
    ifstream inFile("in.txt");
    
    ofstream outFile("out.txt");

 
    if (!inFile.is_open()) {
        cerr << "Ошибка: не удалось открыть входной файл 'in.txt'." << endl;
        return 1;
    }
    
    if (!outFile.is_open()) {
        cerr << "Ошибка: не удалось открыть выходной файл 'out.txt'." << endl;
        return 1;
    }

    int n;
    inFile >> n; 

    vector<Address> addresses(n);

    
    for (int i = 0; i < n; ++i) {
        inFile >> addresses[i].city
            >> addresses[i].street
            >> addresses[i].houseNumber
            >> addresses[i].apartmentNumber;
    }

    inFile.close();

    
    outFile << n << endl;

    
    for (int i = n - 1; i >= 0; --i) {
        outFile << addresses[i].city << ", "
            << addresses[i].street << ", "
            << addresses[i].houseNumber << ", "
            << addresses[i].apartmentNumber << endl;
    }

    outFile.close();

    cout << "Обработка успешно завершена." << endl;

    return 0;
}