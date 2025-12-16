#include<bits/stdc++.h>
using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
#define mp make_pair
#define fi first
#define se second
#define vector basic_string
namespace ARIS2_0{
    void solve(){
        for(int i=1;;i++){
            cout<<"Case "<<i<<":\n";
            system("./gen > data.in");
            system("./bf < data.in > data.ans");
            system("./code < data.in > data.out");
            if(system("diff -Z data.out data.ans"))break;
        }
    }
}
signed main(){
    // ios::sync_with_stdio(0);
    // cin.tie(0);
    int T=1;
    while(T--)ARIS2_0::solve();
    return 0;
}
/*
g++ -std=c++14 -Wall -Wextra -Wshadow -Wconversion -fsanitize=address,undefined
*/