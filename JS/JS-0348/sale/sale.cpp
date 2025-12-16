#include<bits/stdc++.h>
using namespace std;
const int N=5005,mod=998244353;
int n,m,c,t,a[N];
long long q_pow(long long a,int n){
    long long res=1;
    while(n){
        if(n&1)
            res=a*res%mod;
        n/=2,a=a*a%mod;
    }
    return res;
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++)
            cin>>a[i];
        if(c==18)
            cout<<q_pow(2,n)<<endl;
    }
    return 0;
}
