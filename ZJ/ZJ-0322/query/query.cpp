#include <bits/stdc++.h>
#define int long long
const int Maxn=1e5+11,p=998244353;
using namespace std;
int c,t,n,m;
int qpow(int x,int k)
{
    int ans=1;
    while(k){
        if(k&1){
            ans=(ans*x)%p;
        }
        x=(x*x)%p;
        k>>=1;
    }
    return ans;
}
int a[Maxn];
signed main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr),cout.tie(nullptr);
    cin >>c>>t;
    while(t--){
        cin >>n>>m;
        for(int i=1;i<=n;i++){
            cin >>a[i];
        }
        cout <<qpow(2,n)<<'\n';
    }
}
