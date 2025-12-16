#include<bits/stdc++.h>
using namespace std;
#define maxn 50050
#define maxq 1050
#define ll long long
#define mod LONG_MAX*2
int n,q;
int a[maxn];
ll b[maxn];
int x[maxq],y[maxq];
ll k[maxn];
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        b[i]=b[i-1]+a[i];
    }
    cin>>q;
    if(q==1){
        int l,r;
        cin>>l>>r;
        for(int i=1;i<=n;i++){
            for(int j=l;j<=r;j++){
                int u=max(1,i-j+1);
                int v=min(n,i+j-1);
                for(int o=u;o+j-1<=v;o++){
                    k[i]=max(k[i],b[o+j-1]-b[o-1]);
                }
            }
        }
        ll ans=0;
        for(int i=1;i<=n;i++){
            ans=(ans^(i*k[i]))%mod;
        }
        cout<<ans;
    }else{
        for(int i=1;i<=q;i++){
            cin>>x[i]>>y[i];
            int l=x[i];
            for(int i=1;i<=n;i++){
                int u=max(1,i-l+1);
                int v=min(n,i+l-1);
                for(int o=u;o+l-1<=v;o++){
                    k[i]=max(k[i],b[o+l-1]-b[o-1]);
                }
            }
        }
        ll ans=0;
        for(int i=1;i<=n;i++){
            ans=(ans^(i*k[i]))%mod;
        }
        cout<<ans;
    }
    return 0;
}
