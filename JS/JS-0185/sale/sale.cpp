#include<bits/stdc++.h>
using namespace std;
const int N=5e3+1,mod=998244353;
int c,t,n,m,a[N],b[N];
long long sum;
long long x;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++) cin>>a[i];
        int c=a[1];
        bool f=true;
        for(int i=1;i<=n;i++){
            if(a[i]!=c) f=false;
        }
        x=1;
        for(int i=1;i<=n;i++) x=(x*2)%mod;
        if(f) cout<<x;
        else{
            if(m>=2*n-2){
                cout<<x;
            }
        }
    }
    return 0;
}
