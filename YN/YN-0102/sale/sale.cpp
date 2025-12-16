#include <bits/stdc++.h>
using namespace std;
#define endl '\n'
typedef long long ll;
int main()
{
    cin.tie(0);
    cout.tie(0);
    ios::sync_with_stdio(false);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ll c,t;cin>>c>>t;
    ll n,m,a;
    ll ans=0;
    ll an;
    while(t--){
        cin>>n>>m;

        for(int i=0;i<n;i++){
            cin>>a;
        }

        while(n>0){
            if(n>=62){

                an=(ll)pow(2,62)%(ll)998224353;
                if(ans==0) ans=an;
                else ans*=an;
               ans=ans%998224353ll;
                n-=62;

            }
            else{
                an=(ll)pow(2,n)%(ll)998224353;
                if(ans==0) ans=an;
                else ans*=an;
                n=0;
            }

        }
        ans=ans%998224353ll;
        cout<<ans<<endl;
    }
    return 0;
}
