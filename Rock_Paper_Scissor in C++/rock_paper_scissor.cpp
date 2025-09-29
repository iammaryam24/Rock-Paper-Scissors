#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

string getChoice(int n) {
    if (n==1) return "Rock";
    if (n==2) return "Paper";
    return "Scissors";
}

int main() {
    srand(time(0));
    int user, comp;
    cout << "1. Rock\n2. Paper\n3. Scissors\nEnter choice: ";
    cin >> user;
    comp = rand()%3 + 1;

    cout << "You: " << getChoice(user) << " | Computer: " << getChoice(comp) << endl;

    if (user==comp) cout << "Draw!\n";
    else if ((user==1 && comp==3) || (user==2 && comp==1) || (user==3 && comp==2))
        cout << "You Win!\n";
    else cout << "You Lose!\n";

    return 0;
}
