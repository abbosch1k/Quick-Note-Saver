#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<string> notes;
    string note;
    for(int i=0;i<3;i++) {
        cout << "Write note " << i+1 << ": ";
        cin.ignore();
        getline(cin, note);
        notes.push_back(note);
    }
    cout << "\nYour Notes:\n";
    for(auto &n : notes) cout << "- " << n << "\n";
}
