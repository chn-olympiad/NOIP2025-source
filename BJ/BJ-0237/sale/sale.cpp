#include<bits/stdc++.h>
#define int long long 
using namespace std;
const int N=5e3+5,mod=998244353;
int C,T,n,m,a[N],f[105][105],pw[N];
struct node{
    int w,b,val;
}c[N];
bool cmp(node x,node y){
    if(x.b==y.b){
        return x.val>y.val;
    }
    return x.b>y.b;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin>>C>>T; pw[0]=1; int cnt0=0;
    for(int i=1;i<=5000;i++) pw[i]=pw[i-1]*2%mod;
    while(T--){
        cin>>n>>m; int ans=0; ++cnt0;
        for(int i=1;i<=n;i++) cin>>a[i];
        if(n<=10){
            for(int i=0;i<(1ll<<n);i++){
                for(int j=1;j<=n;j++){
                    c[j].val=a[j];
                    if((i>>(j-1))&1ll){
                        c[j].w=2; c[j].b=a[j];
                    }
                    else c[j].w=1,c[j].b=a[j]*2;
                }
                int sum=0,k=m,res=0;
                sort(c+1,c+1+n,cmp);
                for(int j=1;j<=n;j++){
                    if(k>=c[j].w){
                        k-=c[j].w; sum+=c[j].val;
                    }
                }
                for(int j=1;j<=n;j++){
                    for(int l=0;l<=m;l++){
                        f[j][l]=-1e9;
                    }
                }
                f[0][0]=0;
                for(int j=1;j<=n;j++){
                    for(int l=0;l<=m;l++){
                        f[j][l]=f[j-1][l];
                        if(l>=c[j].w) f[j][l]=max(f[j][l],f[j-1][l-c[j].w]+c[j].val);
                        if(j==n) res=max(res,f[j][l]);
                    }
                }
                if(res==sum) ++ans;
            }
            cout<<ans<<"\n";
        }
        else if(m==2){
            sort(a+1,a+1+n);
            int mx=a[n],cntm=0;
            for(int i=1;i<=n;i++){
                if(a[i]==mx) ++cntm;
            }
            for(int x=1;x<=n;x++){
                for(int y=x+1;y<=n;y++){
                    if(a[y]*2>mx&&a[x]+a[y]>=mx){
                        ans=(ans+pw[x-1])%mod;
                    }
                }
            }
            double xx=mx/2;
            int pos=lower_bound(a+1,a+1+n,(int)xx+1)-a;
            ans=(ans+pw[pos-1]+cntm)%mod;
            cout<<ans<<"\n";
        }
        else{
            cout<<pw[n]<<"\n";
        }
    }
    return 0;
}