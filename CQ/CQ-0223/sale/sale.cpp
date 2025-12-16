#include<bits/stdc++.h>
#define int long long
#define mod 998244353
#define N 5005
using namespace std;
namespace shan{
    typedef pair<int,int> pi2;
    int power(int x,int h){
        int ans=1;
        for(;h;h>>=1,x=x*x%mod)
            if(h&1)
                ans=ans*x%mod;
        return ans;
    }
    int c,t;
    int n,m,fac[N],_fac[N];
    int C(int x,int y){return x>=y&&y>=0?fac[x]*_fac[y]%mod*_fac[x-y]%mod:0;}
    void __init__(){
        int v=5e3;
        fac[0]=1;
        for(int i=1;i<=v;i++)
            fac[i]=fac[i-1]*i%mod;
        _fac[v]=power(fac[v],mod-2);
        for(int i=v;i>=1;i--)
            _fac[i-1]=_fac[i]*i%mod;
    }
    int a[N],p2[N];
    signed main(){
        __init__();
        cin>>c>>t;
        while(t--){
            cin>>n>>m;
            for(int i=1;i<=n;i++)cin>>a[i];
            sort(a+1,a+n+1);
            int ans=0;p2[0]=1;
            for(int i=1;i<=n;i++){
                p2[i]=p2[i-1]*2%mod;
                for(int j=1,k=0;j<i;j++){
                    if(a[j]==a[i])break;
                    if(a[j]*2<=a[i])continue;
                    if(!k)k=lower_bound(a+1,a+n+1,a[i]-a[j])-a;
                    while(k&&a[k-1]>=a[i]-a[j])k--;
                    int l=i+1;
                    int me=0,F=m-2-(l-i-1),G=n-l+1,V=i-j-1;
                    int ls=C(V+G,F-G);
                    me=ls*p2[k-1]%mod;
                    ans=(ans+me)%mod;
                }
            }
            cout<<(power(2,n)-ans+mod)%mod<<'\n';
        }
        cerr<<clock();
        return 0;
    }
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0);
    shan::main();
    return 0;
}
/*
0 1
3 2
3 3 5
*/
/*
0 1
5 5
483903342 335678433 241951671 241951671 251607302
*/
/*
0 1
5 4
246265333 244638229 387883731 1627104 222404964

2 1 1 5 1
3 1 1 5 2
3 2 1 5 1
4 1 1 5 3
4 2 1 5 1
5 1 1 6 1
*/