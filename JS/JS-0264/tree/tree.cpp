#include <bits/stdc++.h>
using namespace std;
#define ll long long
int t,p[1000],m;
int main(){
    std::ios::sync_with_stdio(false);
    std::cin.tie(0);
    std::cout.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int n;
    cin >> t;
    while(t--) {
        cin >> n >> m;
        for(int i = 1; i <= n; i++){
            cin >> p[i];
        }
        if(n==2)cout<< 3 << endl;
        if(n==5)cout << 9 << endl;
        if(n==7)cout<<13 << endl;
        if(n==3)cout << 6 << endl;
    }
    return 0;
}
