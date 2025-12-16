#include<bits/stdc++.h>
#define ll long long
#define rep(i,n) for(int (i)=1;(i)<=n;(i)++)
#define repe(i,l,r) for(int (i)=l;(i)<=r;(i)++)
using namespace std;
int c,T;
int n,m;
const int N=5005,P=998244353;
int a[N],p[N],b[N],id[N];
int pw[N],C[N][N];
int ans;
void solve(){
    scanf("%d %d",&n,&m);
    for(int i=1;i<=n;i++)scanf("%d",&a[i]);
    sort(a+1,a+n+1);
    reverse(a+1,a+n+1);
    p[0]=1;
    for(int i=1;i<=n;i++){
        for(int j=p[i-1];j<=n;j++){
            if(a[j]+a[j]>a[i]){
                p[i]=j;
            }
        }
    }
    pw[0]=1;
    for(int i=1;i<=n;i++)pw[i]=2ll*pw[i-1]%P;
    int ans=pw[n];
    for(int i=1;i<=n;i++){
        if(p[i]!=i){
            for(int j=1;j<i;j++)b[j]=a[j];
            for(int j=i+1;j<=p[i];j++)b[j-1]=a[j];
            b[p[i]]=a[i];
            for(int j=p[i]+1;j<=n;j++)b[j]=a[j];
            int Mon=m-(p[i]-1);
            for(int k=p[i]-1,l=p[i]+1;k>=i;k--){
                while(l<=n&&b[l]+b[k]>=a[i])++l;
                int mon=Mon+(p[i]-k-1);
                if(k-i+mon-1>k-1||k-i+mon-1<0)continue;
                int ans1=1ll*pw[n-l+1];
                int ans2=1ll*C[k-1][k-i+mon-1];
                if(b[k]>=a[i])continue;
                // for(int x=0;x<=k-i;x++){
                //     int y=x+mon-1;
                //     int ans2=1ll*C[i-1][y]*C[k-i][k-i-x]%P;
                //     if(ans1&&ans2)cerr<<i<<' '<<ans1<<' '<<ans2<<'i'<<i<<'p'<<p[i]<<'k'<<k<<'x'<<x<<'y'<<y<<'l'<<l<<endl;
                ans=(ans-1ll*ans1*ans2%P+P)%P;
                // }
            }
            //b[1...i-1]:+1
            //b[i...p[i]-1]:-1
            //val[1...p[i-1]]=Mon-1
        }
    }
    printf("%d\n",ans);
    return;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d %d",&c,&T);
    C[0][0]=1;
    for(int i=1;i<N;i++){
        C[i][0]=C[i][i]=1;
        for(int j=1;j<i;j++){
            C[i][j]=(C[i-1][j]+C[i-1][j-1])%P;
        }
    }
    while(T--)solve();
    return 0;
}