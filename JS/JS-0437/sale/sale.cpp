#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int P=998244353;
const int N=5100;
ll a[N];
ll qp(ll x,ll y)
{
    ll ans=1;
    while(y){
        if(y&1==1){
            ans=((ans%P)*(x%P))%P;
        }
        x=((x%P)*(x%P))%P;
        y>>=1;
    }
    return ans%P;
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        ll n,m,ans=0;
        ll maxa=-1,maxb=-1;
        cin>>n>>m;
        memset(a,0,sizeof(a));
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        bool v=0;
        for(int i=1;i<=n;i++){
            if(a[i]!=a[1]) v=1;
        }
        if(m==2){
            sort(a+1,a+n+1);
            int tp=n+1;
            for(int i=1;i<=n;i++){
                if((a[i]*2)<a[1]){
                    tp=i;    
                }
            }
            ans=(ans+qp(2,n-tp+1))%P;
        }
        if(v==0){
            cout<<qp(2,n)%P<<'\n';
            continue;
        }
        if(v==1){

        }
    }
}