// Neel Ranadive, Vectors Part 2 Lab, 5/14/2026
// Extra: Usage of .at()
#include <iostream>
#include <vector>
using namespace std;

int main() {
    // Create vector with starting flavors
    vector<string> icecreamflavors = {"Vanilla", "Chocolate", "Strawberry", "Cookies & Cream", "Cookie Dough"};

    // Print original vector using iterators
    cout << "Original Ice Cream Flavors:\n";
    for (auto it = icecreamflavors.begin(); it != icecreamflavors.end(); it++) {
        cout << *it << " ";
    }
    cout << "\n\n";

    // Insert Oreo into middle position
    icecreamflavors.insert(icecreamflavors.begin() + 3, "Oreo");

    // Remove Cookies & Cream element
    icecreamflavors.erase(icecreamflavors.begin() + 4);

    // Print updated vector after changes
    cout << "Updated Ice Cream Flavors:\n";
    for (auto it = icecreamflavors.begin(); it != icecreamflavors.end(); it++) {
        cout << *it << " ";
    }
    cout << "\n\n";

    // Display second flavor using .at()
    cout << "Second flavor: " << icecreamflavors.at(0) << endl;

    return 0;
}