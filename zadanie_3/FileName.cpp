#include <iostream>
using namespace std;

int main() {
    setlocale(0, "");
    cout << "Ââåäèòå ÷èñëî:" << endl;
    int number;
    cin >> number;

    if (number >= 0 && number <= 10) {
        cout << "Öûôğà â äèàïîçîíå: 0-10";
    }
    else if (number >= 11 && number <= 20) {
        cout << "Öûôğà â äèàïîçîíå: 11-20";
    }
    else if (number >= 21 && number <= 30) {
        cout << "Öûôğà â äèàïîçîíå: 21-30";
    }
    else if (number >= 31 && number <= 40) {
        cout << "Öûôğà â äèàïîçîíå: 31-40";
    }
    else if (number >= 41 && number <= 50) {
        cout << "Öûôğà â äèàïîçîíå: 41-50";
    }
    else if (number >= 51 && number <= 60) {
        cout << "Öûôğà â äèàïîçîíå: 51-60";
    }
    else if (number >= 61 && number <= 70) {
        cout << "Öûôğà â äèàïîçîíå: 61-70";
    }
    else if (number >= 71 && number <= 80) {
        cout << "Öûôğà â äèàïîçîíå: 71-80";
    }
    else if (number >= 81 && number <= 90) {
        cout << "Öûôğà â äèàïîçîíå: 81-90";
    }
    else if (number >= 91 && number <= 100) {
        cout << "Öûôğà â äèàïîçîíå: 91-100";
    }
    else if (number < 0) {
        cout << "Îøèáêà! ×èñëî ìåíüøå 0.";
    }
    else{
        cout << "Îøèáêà! ×èñëî áîëüøå 100.";
    }
    int _; cin >> _;
}