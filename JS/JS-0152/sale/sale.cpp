#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e3+50,M=998244353;
int qpow(int a,int b){
    int ans=1,base=a;
    while(b>0){
        if(b&1){
            ans*=base;
            ans%=M;
        }
        base*=base;
        base%=M;
        b=b>>1;
    }
    return ans;
}
int c,t;
int n,m;
int a[N];
void workA(){
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        cout<<qpow(2,n)%M<<"\n";
    }
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    cin>>c>>t;
    workA();
    return 0;
}