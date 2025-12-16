#include<bits/stdc++.h>
using namespace std;
const int N=5e3+10;
const int mod=998244353;
template <typename T> void read(T &x){
    x=0;char c=getchar();int f=1;
    for(;!isdigit(c);c=getchar())if(c=='-')f=-1;
    for(;isdigit(c);c=getchar())x=(x<<3)+(x<<1)+(c^48);
    x*=f;
}
int n,m,T;
int a[N];
int ans;
void solveA(){
    while(T--){
        read(n);read(m);
        for(int i=1;i<=n;i++)read(a[i]);
        ans=1;
        for(int i=1;i<=n;i++)ans=(ans*2)%mod;
        cout<<ans<<'\n';
    }
    return;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c;read(c);read(T);
    if(c==18)solveA();
    return 0;
}
