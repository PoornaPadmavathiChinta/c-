#include <iostream>
using namespace std;
#include <iostream>
using namespace std;

int main() {
    int days, years, weeks, remaining_days;

    cout << "Enter number of days: ";
    cin >> days;

    years = days / 365;
    weeks = (days % 365) / 7;
    remaining_days = (days % 365) % 7;

    cout << "Years: " << years << endl;
    cout << "Weeks: " << weeks << endl;
    cout << "Days: " << remaining_days << endl;

    return 0;
}
int main() {
    cout << "ASCII values of all characters:\n";
    
    for (int i= 0; i<=255; i++) {
        cout << "ASCII of '" << char(i) << "' is: " << i << endl;
    }

    return 0;
}
