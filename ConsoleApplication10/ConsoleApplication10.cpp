#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));
    setlocale(LC_ALL, "Ukrainian");
    char a;
    int b, c, d;
    cout << "завдання 1 ";
    cin >> a;

    cout << "виберіть напрямок (0 - горизонтальна, 1 - вертикальна): ";
    cin >> c;

    cout << "напишiть довжину лінії: ";
    cin >> b;

    cout << "швидкість 1 - швидко, 2 - нормально, 3 - повільно: ";
    cin >> d;

    for (int i = 0; i < b; i++) {
        cout << a;
        if (c == 1) cout << endl;
    }
    cout << endl;

    int userTotal = 0, compTotal = 0, d1, d2;

    cout << "\nзавдання 2\n";

    for (int i = 1; i <= 3; i++) {
        cout << "кидок " << i << endl;

        d1 = (rand() % 6) + 1;
        d2 = (rand() % 6) + 1;
        int userSum = d1 + d2;
        cout << "вам випало: " << userSum << endl;
        userTotal += userSum;

        d1 = (rand() % 6) + 1;
        d2 = (rand() % 6) + 1;
        int compSum = d1 + d2;
        cout << "компу випало: " << compSum << endl;
        compTotal += compSum;

        cout << "рахунок — ти: " << userTotal << ", комп: " << compTotal << "\n\n";
    }

    if (userTotal > compTotal) cout << "ти виграв!\n";
    else if (userTotal < compTotal) cout << "комп виграв!\n";
    else cout << "нiчия!\n";

   
}