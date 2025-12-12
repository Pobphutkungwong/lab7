#include <iostream>
using namespace std;

int main(){
    string name;
    int x;
    string movie;
    string day;
    
    cout << "Fahsai: Sawadee ka...Can you tell me your name?" << "\n";
    cout << "?????: ";
    getline(cin,name);
    cout << "Fahsai: Wow!!! "<< name << " is a really cool name." << "\n";
    cout << "Fahsai: I think you are an Engineering student. What is your student ID?" << "\n";
    cin >> x;
    cin.ignore();
    cout << name << ": ";
    cout << "Fahsai: I think you may be GEAR " << (x/10000000) - 12 <<". I have a free movie ticket for you." << "\n";
    cout << "Fahsai: Let's go to the cinema together!!!" << "\n";
    cout << "Fahsai: What movie do you want to watch?" << "\n";

    getline(cin,movie);
    cout << name << ": ";
    cout << "Fahsai: So....which day are you free to go with me?" << "\n";
    getline(cin,day);
    cout << name << ": ";
    cout << "Fahsai: " << day << "....that is OK!!! I'm looking forward to watching "<< movie << " with you." << "\n";

    cout << name << ": " ;
    cout << "Fahsai: 555+ see you " << day << ". Bye Bye \\(^ ^)/";
}

