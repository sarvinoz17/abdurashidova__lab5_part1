#include <iostream>
using namespace std;

int main() {
    int num, max;

    cout << "Enter numbers";
    cin >> num;

    if (num == 0) {
        cout << "not found" << endl;
        return 0;
    }

    max = num;

    while (num != 0) {
        cin >> num;
        if (num > max && num != 0) {
            max = num;
        }
    }

    cout << "Max is " << max << endl;

    return 0;
}
