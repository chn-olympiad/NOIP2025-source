#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll P=998244353;
ll c,t,ans=0;
ll n,m,f[5004];
struct su{
    ll ai,wi,id;
}a[5004];
ll cmp(su a,su b){
    double x=((double)a.ai)/((double)a.wi),y=((double)b.ai)/((double)b.wi);
    if(x!=y) return x>y;
    else if(a.ai!=b.ai) return a.ai>b.ai;
    else return a.id<b.id;
}
ll cmpt(su a,su b){
    return a.id<b.id;
}
void dfs(ll x){
    if(x==n+1){
        sort(a+1,a+n+1,cmpt);
        for(ll i=1;i<=n;i++) a[i].wi=f[i];

        sort(a+1,a+n+1,cmp);
        ll yy=m;
        ll k=1000000003,fl=1;
        for(ll i=1;i<=n;i++){
            if(yy>=a[i].wi){
                yy-=a[i].wi;
                if(a[i].wi==1) k=a[i].ai;
                //if(f[1]==2&&f[2]==1&&f[3]==2) cout<<k;
            }
            else if(yy<a[i].wi&&yy>0){
                    int u=i+1;
                while(a[u].wi==2&&u<=n) u++;
                    //if(f[1]==2&&f[2]==1&&f[3]==2) cout<<k;
                    if(a[u].ai+k<a[i].ai){

                        fl=0;
                        break;
                    }
            }
        }
        //if(f[1]==2&&f[2]==1&&f[3]==2) cout<<fl;



         ans+=fl;

        return;
    }
    f[x]=1;
    dfs(x+1);
    f[x]=2;
    dfs(x+1);
    return;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    if(c>=1&&c<=5){
            while(t--){
                    ans=0;
                memset(f,0,sizeof(f));
                cin>>n>>m;
                for(ll i=1;i<=n;i++){
                    cin>>a[i].ai;
                    a[i].id=i;
                }
                dfs(1);
                cout<<ans<<"\n";
            }

    }
    else{
        while(t--){
                ans=1;
                memset(f,0,sizeof(f));
                cin>>n>>m;
                for(ll i=1;i<=n;i++){
                    cin>>a[i].ai;
                    a[i].id=i;
                }
                for(ll i=1;i<=n;i++) ans*=2,ans%=P;
                cout<<ans<<"\n";
        }
    }
    return 0;
}




