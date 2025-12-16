#include<bits/stdc++.h>
using namespace std;
int main() {
    for (int i = 1; i <= 10000; i++) {
        system("./data"); system("./tree"); system("./tmp");
        if (system("diff -b tree.out tree.ans")) return 0;
        cout << "Accepted on #" << i << endl;
    }
    return 0;
}