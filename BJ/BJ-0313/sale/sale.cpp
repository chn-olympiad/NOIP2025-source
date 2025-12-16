#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=998244353;
ll c,t;
ll n,m;
ll a[8005];
ll book[20];
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    while(t--){
        ll ans=0;
        bool fi=1;
        cin>>n>>m;
        for(ll i=1;i<=n;i++){
           cin>>a[i];
        }
        for(int i=2;i<=n;i++){
           if(a[i]!=a[i-1])fi=0;
        }
        sort(a+1,a+1+n);
        if(fi){
            ans=1;
            ll k=n;
            while(n--){
                ans*=2;
                ans%=N;
            }
            cout<<ans<<endl;
            continue;
        }
        if(m==2*n-1){
             ans=1;
            ll k=n;
            while(k--){
                ans*=2;
                ans%=N;
            }
            cout<<ans<<endl;
            continue;
        }if(m==2*n-2){
             ans=1;
            ll k=n;
            while(k--){
                ans=ans*2;
                ans%=N;
            }
            if(a[1]>a[2]/2&&a[1]!=a[2])cout<<ans-1<<endl;
            else cout<<ans<<endl;
            continue;
        }
        if(m==1){
            ll k=n-1,tot=1;
            while(k--){
                tot*=2;
                tot%=N;
            }
            ans+=tot;
            ans++;
            cout<<ans<<endl;
            continue;
        }
        if(n<=10){
            
        }
    }
    return 0;
}
