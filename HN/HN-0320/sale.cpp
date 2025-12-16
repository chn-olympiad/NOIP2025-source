#include<bits/stdc++.h>
using namespace std;
#define int long long
#define rint register int
#define MOD 998244353

int c,t,n,m,a[5005],pw[5005],dp[10005];
struct node{
    int a,w;
}b[5005];
inline bool cmp(node x,node y){
    if(x.a*y.w==y.a*x.w)return x.a>y.a;
    return x.a*y.w>y.a*x.w;
}
inline int sub(rint x,rint y){
    x-=y;
    if(x<0)x+=MOD;
    return x;
}
inline bool check(){
    for(rint i=1;i<n;i++)if(a[i]!=a[i+1])return 0;
    return 1;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    pw[0]=1;
    for(rint i=1;i<=5000;i++)pw[i]=2ll*pw[i-1]%MOD;
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        for(rint i=1;i<=n;i++)cin>>a[i];
        if(check()){
            cout<<pw[n]<<"\n";
            continue;
        }
        if(m==2){
            sort(a+1,a+1+n,[](rint x,rint y){
                return x>y;
            });
            rint pos=1;
            while(pos<n&&a[pos+1]>a[1]/2)pos++;
            rint res=pw[n];
            for(rint i=2;i<=pos;i++){
                for(rint j=pos+1;j<=n;j++){
                    if(a[i]+a[j]<a[1]){
                        res=sub(res,pw[n-j]);
                    }
                }
                if(a[i]<a[1])res=sub(res,1);
            }
            cout<<res<<"\n";
            continue;
        }
        rint full=(1<<n)-1,res=0;
        for(rint s=0;s<=full;s++){
            for(rint i=1;i<=n;i++){
                b[i].a=a[i];
                if((s>>i-1)&1)b[i].w=2;
                else b[i].w=1;
            }
            sort(b+1,b+1+n,cmp);
            rint sum1=m,res1=0;
            for(rint i=1;i<=n;i++){
                if(sum1<b[i].w)continue;
                sum1-=b[i].w,res1+=b[i].a;
            }
            for(rint i=0;i<=m;i++)dp[i]=0;
            for(rint i=1;i<=n;i++){
                for(rint j=m;j>=b[i].w;j--){
                    dp[j]=max(dp[j],dp[j-b[i].w]+b[i].a);
                }
            }
            rint res2=0;
            for(rint i=0;i<=m;i++)res2=max(res2,dp[i]);
            if(res1==res2)res++;
        }
        cout<<res<<"\n";
    }
    return 0;
}