#include<bits/stdc++.h>
#define int long long
#define ull unsigned long long
#define pii pair<int,int>
#define L(i,l,r) for(int i(l);i<=(r);++i)
#define R(i,r,l) for(int i(r);i>=(l);--i)
using namespace std;
const int N=3e3+10,mod=998244353,inf=0x7fffffff;
int genshin,n;
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin>>genshin;
    while(genshin--){
        cin>>n;
        int x;
        cin>>x;
        L(i,1,n-1){
            int x;
            cin>>x;
        }
        cout<<n*(n+1)/2<<'\n';
    }
    return 0;
}
