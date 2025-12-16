#include<bits/stdc++.h>
using namespace std;
int c,t,n,m,w,a[5010];
long long ans;
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n++i){
            cin>>a[i];
        }
        int v=m-n;
        if(v<0) v=-v;
        ans=1;
        for(int i=1;i<=v;++i){
            ans=(ans*2)%998244353;
        }
        cout<<ans<<endl;
    }
    return 0;
}
