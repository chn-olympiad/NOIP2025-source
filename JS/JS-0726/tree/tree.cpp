#include <bits/stdc++.h>
using namespace std;
int main(){
    long long n;
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin >> n;
    if(n==2){
        cout << n+1;
    }
    else{
        cout << (n+1)*n/2;
    }
    return 0;
}
