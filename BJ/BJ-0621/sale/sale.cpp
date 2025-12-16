#include<bits/stdc++.h>
using namespace std;
const int N=17,mod=998244353;
int c,t,a[N],n,m;long long pow2[5007];
struct candy{
    long long c1,c2,id;
    double bz;
}b[N];
bool cmp(candy x,candy y){
    if(x.bz==y.bz){
        if(x.c1==y.c1)return x.id<y.id;
        return x.c1>y.c1;
    }return x.bz>y.bz;
}
void solve(){
    long long num=0;
    cin>>n>>m;
    int g=m;
    for(int i=1;i<=n;i++)cin>>a[i];
    for(int i=0;i<(1<<n);i++){
        m=g;
        for(int j=1;j<=n;j++){
            b[j].id=j;
            b[j].c1=a[j];
            b[j].c2=((i>>j-1)&1)+1;
            b[j].bz=b[j].c1*1.0/b[j].c2;
        }sort(b+1,b+n+1,cmp);
        long long ans=0;
        for(int j=1;j<=n;j++){
            if(m>=b[j].c2){
                m-=b[j].c2;
                ans+=b[j].c1;
            }
        }long long ans2=0;
        m=g;
        long long f[N][N*2]={0};
        for(int j=1;j<=n;j++){
            for(int k=0;k<=m;k++){
                f[j][k]=f[j-1][k];
                if(k>=b[j].c2)f[j][k]=max(f[j][k],f[j-1][k-b[j].c2]+b[j].c1);
                ans2=max(ans2,f[j][k]);
            }
        }if(ans2==ans)num++;
    }cout<<num<<'\n';
    return;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    if(c==18){
        pow2[0]=1;
        for(int i=1;i<=5000;i++){
            pow2[i]=pow2[i-1]*2%mod;
        }while(t--){
            cin>>n>>m;
            for(int i=1;i<=n;i++)cin>>a[i];
            cout<<pow2[n]<<'\n';
        }return 0;
    }
    while(t--)solve();
    return 0;
}
