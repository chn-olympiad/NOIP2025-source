#include<bits/stdc++.h>
using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
#define mp make_pair
#define fi first
#define se second
#define vector basic_string
mt19937 rnd(chrono::system_clock::now().time_since_epoch().count());
int ld(int l,int r){return rnd()%(r-l+1)+l;}
namespace ARIS2_0{
    void solve(){
        int n=ld(1,5),m=ld(1,20);
        cout<<n<<" "<<m<<"\n";
        for(int i=1;i<=n;i++){
            cout<<ld(1,5)<<" "<<ld(1,5)<<"\n";
        }
    }
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int T=1;
    while(T--)ARIS2_0::solve();
    return 0;
}
/*
g++ -std=c++14 -Wall -Wextra -Wshadow -Wconversion -fsanitize=address,undefined
*/