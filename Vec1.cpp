#include <iostream>
#include <vector>
#include <string>
using namespace std;

int finalValueAfterOperations(vector<string>& operations) {
    int X = 0;
    for (string op : operations) {
        if (op == "++X" || op == "X++")
            X++;
        else
            X--;
    }
    return X;
}

int main() {
    vector<string> operations = {"--X", "X++", "X++"};
    cout << "Final value: " << finalValueAfterOperations(operations);
    return 0;
}
