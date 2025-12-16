#include<bits/stdc++.h>
#define int long long
using namespace std;
int a[5005];
int pw[5005];
const int mod=998244353;
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin.tie(0)->sync_with_stdio(0);
    cout.tie(0)->sync_with_stdio(0);
    int c,t;
    cin>>c>>t;
    pw[0]=1;
    for(int i=1;i<=5000;i++){
        pw[i]=pw[i-1]*2;
        pw[i]%=mod;
    }
    while(t--){
        int n,m;
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        sort(a+1,a+n+1);
        if(a[1]==a[n]){
            cout<<pw[n]<<"\n";
            continue;
        }
        if(m==2){
            int sum=0;
            for(int i=1;i<=n;i++){
                if(a[i]*2>a[n]){
                    int id=lower_bound(a+1,a+n+1,a[n]-a[i])-a;
                    if(id!=n) sum+=pw[n-(n-id+1)-(id>i)];
                    sum%=mod;
                }
            }
            cout<<(pw[n]+mod-sum+1)%mod<<"\n";
        }
    }
    return 0;
}
