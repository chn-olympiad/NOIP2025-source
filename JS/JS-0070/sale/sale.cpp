#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int mod=998244353;
int c,t;
int n,m;
ll a[5010];
ll fpw(ll x,ll y){
    ll res=1;
    while(y>0){
        if(y&1) res=res*x%mod;
        x=x*x%mod;
        y>>=1;
    }
    return res;
}
ll f(int x,int y);
ll g(int s,int y,int en,int idx){
    if(y==0) return f(en-y,idx);
    ll res=0;
    for(int i=s;i<=s+y-1;i++){
        swap(a[s],a[en]);
        res+=g(s,y-1,en-1,idx);
        res=res%mod;
        swap(a[s],a[en]);
    }
    return res;
}
ll f(int x,int y){
    ll res=fpw(2,x-1);
    int b=upper_bound(a+1,a+n,a[n]/2)-a;
    int d=x-y+1;
    int e=d-b;
    if(b>d) res=(res+f(x-1,y-2))%mod;
    else {
        res+=g(d,e,x-1,y-2-e);
        res%=mod;
    }
    return res;
}
int main()
{
    freopen("sale1.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++) cin>>a[i];
        sort(a+1,a+1+n);
        cout<<f(n,m)<<endl;
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
