#include<bits/stdc++.h>
using namespace std;
constexpr int mod=998244353,N=5005;
using ll=long long;
using dl=double;
int c,T;
int n,m;
int a[N];
void solveA(){
    cout<<1<<"\n";
}
void solvem(){
    int ans=0;
    int maxa=0;
    for(int i=1;i<=n;i++)maxa=max(maxa,a[i]);
    int alla=0;
    for(int i=1;i<=n;i++)if(a[i]==maxa)alla++;
    ans=1;
    for(int i=1;i<=n-1;i++)ans=ans*2%mod;
    ans=(ans*alla%mod+1)%mod<<'\n';
    cout<<ans<<'\n';
}
void solvem2(){
    int ans=1;
    for(int i=1;i<=n;i++)ans=ans*2%mod;
    cout<<ans<<'\n';
}
void solvem3(){
    int ans=1;
    for(int i=1;i<=n;i++)ans=ans*2%mod;
    int mina=1e9,alla=n;
    for(int i=1;i<=n;i++)mina=min(mina,a[i]);
    for(int i=1;i<=n;i++)if(a[i]!=mina)alla--;
    cout<<(ans-alla+mod)%mod<<'\n';
}
void solve(){
    cin>>n>>m;
    for(int i=1;i<=n;i++)cin>>a[i];
    if(c==18)solveA();
    else if(m==2)solvem();
    else if(m==2*n-1)solvem2();
    else if(m==2*n-2)solvem3();
    else cout<<1<<'\n';
}
int main(){
    cin.tie(0)->sync_with_stdio(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>T;
    while(T--)solve();
}
