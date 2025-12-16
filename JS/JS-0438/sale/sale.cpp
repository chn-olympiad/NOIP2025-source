#include<bits/stdc++.h>
using namespace std;
const int P=998244353,N=5e3+5;
int a[N];
int qpow(int a,int b){
    int res=0;
    while (b){
        if (b&1)res=1ll*res*a%P;
        a=1ll*a*a%P;
        b>>=1;
    }
    return res;
}
void solve(int testId){
    int n,m;
    cin>>n>>m;
    for (int i=1;i<=n;i++)cin>>a[i];
    cout<<qpow(2,n)<<'\n';
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    int c,_;cin>>c>>_;
    while (_--)solve(c);
    return 0;
}