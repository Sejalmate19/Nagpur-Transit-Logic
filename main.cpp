#include <iostream>
#include <string>
using namespace std;

void showRoute(string destination) {
    cout << "\n[RESULT] Destination: " << destination << endl;
    if (destination == "IIM Nagpur" || destination == "MIHAN") {
        cout << "Primary Bus: 208 or 313 (Star Bus)\n";
        cout << "Fare: Rs. 25\n";
        cout << "Key Stop: Khapri Metro Station\n";
    } else if (destination == "Sitabuldi") {
        cout << "Primary Bus: Multiple (Every 10 mins)\n";
        cout << "Fare: Rs. 15-20\n";
        cout << "Key Stop: Variety Square\n";
    } else {
        cout << "Route data not found. Check Chalo App for live GPS tracking.\n";
    }
}

int main() {
    int choice;
    cout << "--- Nagpur Student Transit Tool ---\n";
    cout << "1. Manewada to IIM Nagpur\n";
    cout << "2. Manish Nagar to Sitabuldi\n";
    cout << "Enter Choice: ";
    cin >> choice;

    if (choice == 1) showRoute("IIM Nagpur");
    else if (choice == 2) showRoute("Sitabuldi");
    else cout << "Invalid Selection.";

    return 0;
}
