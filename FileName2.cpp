#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;


struct Address {
    string city;
    string street;
    string houseNumber;
    string apartmentNumber;
};


bool compareByCity(const Address& a, const Address& b) {
    return a.city < b.city;
}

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

    
    sort(addresses.begin(), addresses.end(), compareByCity);

  
    outFile << n << endl;

  
    for (int i = 0; i < n; ++i) {
        outFile << addresses[i].city << ", "
            << addresses[i].street << ", "
            << addresses[i].houseNumber << ", "
            << addresses[i].apartmentNumber << endl;
    }

    outFile.close();

    cout << "Обработка успешно завершена." << endl;

    return 0;
}