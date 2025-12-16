#include <bits/stdc++.h>
using namespace std;
constexpr int N=5005,Mod=998244353;
int n,m,k;
int pr[N];
long long ans=0;
long long qpow(int a,int b){
    long long ans=1,v=a;
    while (b){
        if (b&1)ans=ans*v%Mod;
        b>>=1;
        v=v*v%Mod;
    }
    return ans;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while (t--){
        ans=0;
        cin>>n>>m;
        for (int z=0;z<n;z++){
            cin>>pr[z];
        }
        sort(pr,pr+n);
        k=lower_bound(pr,pr+n,0.5*pr[n-1])-pr;
        long long s=0,p=0;
        for (int z=0;z<k;z++){
            p+=pr+k-upper_bound(pr+z+1,pr+k,pr[n-1]-pr[z]);
        }
        cout<<((qpow(2,n)-qpow(2,k)+p)%Mod+Mod)%Mod<<'\n';

    }
    return 0;
}
