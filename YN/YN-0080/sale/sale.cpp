#include <bits/stdc++.h>
using namespace std;
const int maxn=5005,mode=998244353;
int c,t,n,m,a[5005];
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--){
        memset(a,0,sizeof(a));
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        if(m==2*n-1){
            long long ans=1;
            for(int i=1;i<=n;i++){
                ans=(ans*2)%mode;
            }
            cout<<ans<<endl;
        }
        else if(m==2*n-2){
            sort(a+1,a+1+n);
            long long ans=1;
            for(int i=1;i<=n;i++){
                ans=(ans*2)%mode;
            }
            if(a[1]!=a[2]) ans--;
            cout<<ans<<endl;
        }
        else {
            long long ans=1;
            for(int i=1;i<=n;i++){
                ans=(ans*2)%mode;
            }
            cout<<ans<<endl;
        }
    }
    return 0;
}
