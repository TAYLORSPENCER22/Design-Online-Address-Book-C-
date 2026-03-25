//
//  main.cpp
//  Design Online Address Book
//
//  Created by Taylor Spencer on 3/24/26.
//

#include <iostream>
using namespace std;

class AddressType {
private:
    string address, city, state;
    int zipCode;
public:
    AddressType(string a, string c, string s, int z) : address(a), city(c), state(s), zipCode(z){};
    
    //getters
    string getAddress() const{ return address; }
    string getCity() const { return city; }
    string getState() const { return state; }
    int getzipCode() const { return zipCode; }
    
    //setter
    void setAddress(const string& value){
        address = value;
    }
    
    void setCity(const string& value){
        city = value;
    }
    
    void setState(const string& value){
        state = value;
    }
    void setZipCode(int value) {
        zipCode = value;
    }
    
    void printAddress() const {
        cout << address << ", " << city << ", " << state << ", " << zipCode << endl;
    }
};

int main() {
    
    return 0;
}
