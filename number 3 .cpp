#include <iostream>
#include <string>
#include <vector>

using namespace std;

struct FamilyMember {
    string name;
    int age;
};

int main() {
    int n;
    cout << "Enter number of family members: ";
    cin >> n;

    vector<FamilyMember> family(n);

    // Input names and ages
    for (int i = 0; i < n; i++) {
        cout << "Enter name for member " << i + 1 << ": ";
        cin >> family[i].name;
        cout << "Enter age for " << family[i].name << ": ";
        cin >> family[i].age;
    }

    // Search logic
    string key;
    cout << "\nEnter a name to search for: ";
    cin >> key;

    bool found = false;
    for (int i = 0; i < n; i++) {
        if (family[i].name == key) {
            cout << key << " was found and is aged " << family[i].age << endl;
            found = true;
            break;
        }
    }

    if (!found) {
        cout << "Not found" << endl;
    }

    return 0;
}
