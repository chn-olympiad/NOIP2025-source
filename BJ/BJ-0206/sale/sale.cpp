#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod=998244353;
const int N=5007;
int c,t;
int n,m,a[N],w[N];
struct node{
    int a,w;
    double b;
}b[N];
ll f[N];
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--){
        ll ans=0;
        cin>>n>>m;
        for(int i=1;i<=n;i++)cin>>a[i];
        sort(a+1,a+1+n,[](const int &a,const int &b){
            return a>b;
        });
        if(c<=5){
            for(int S=0;S<(1<<n);S++){
                for(int i=1;i<=n;i++){
                    if(S&(1<<(i-1)))w[i]=2;
                    else w[i]=1;
                }
                for(int i=1;i<=n;i++){
                    b[i].b=1.0*a[i]/w[i];
                    b[i].a=a[i];
                    b[i].w=w[i];
                }
                sort(b+1,b+1+n,[](const double &a,const double &b){
                    return b.b==a.b?b.a>a.a:b.b>a.b;
                });
                int c=m,v=0;
                for(int i=1;i<=n;i++){
                    if(c>=b[i].w)c-=b[i].w,v+=b[i].a;
                }
                for(int i=0;i<=m;i++){
                    f[i]=-1e18;
                }
                f[0]=0;
                for(int i=1;i<=n;i++){
                    for(int j=m;j>=b[i].w;j--){
                        f[j]=max(f[j],f[j-b[i].w]+b[i].a);
                    }
                }
                ll r=0;
                for(int i=1;i<=m;i++){
                    r=max(r,f[i]);
                }
                if(r==v)++ans;
            }
            cout<<ans<<'\n';
        }else{

        }
    }
    return 0;
}