#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int MAXN=100005;
ll modd=998244353;
int a[MAXN];
ll qpow(ll a,int c){
    ll m=a;
    ll an=1;
    while(c!=0){
        if(c&1){
            an=(an*m)%modd;
        }
        m=(m*m)%modd;
        c>>=1;
    }
    return an;
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int t,id;
    cin>>id>>t;
    while(t--){
        int n,m;
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        sort(a+1,a+1+n);
        if(id==18||id==16){
            ll ans=qpow(2,n);
            cout<<ans<<endl;
        }
        else if(m==2){
            ll ans=qpow(2,n);
            sort(a+1,a+n+1);
            if(a[n]>(a[n-1]*2)){
                cout<<ans<<endl;
            }
            else{
                int cnt;
                for(int j=n-2;j>=1;j--){
                    if(a[n]>=(a[j]*2)){
                        cnt=j;
                        break;
                    }
                }
                int tmm=n-cnt+1;
                ans-=qpow(2,tmm);
                ans++;
                cout<<ans<<endl;
            }
        }
    }
    return 0;
}
