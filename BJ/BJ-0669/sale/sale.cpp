#include <bits/stdc++.h>//32
using namespace std;
int n,m,a[5005];
const long long mod=998244353;
long long ksm(long long a,long long b){
    long long rt=1;
    while(b){
        if(b&1) rt=rt*a%mod;
        a=a*a%mod;
        b/=2;
    }
    return rt;
}
bool f[5005];
int cc,t;
int c[5005];
long long ans;
pair<double,int> p[5005];
bool cmp(int x,int y){
    return a[x]<a[y];
}
long long C[5005][5005],sum[5005][5005];
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d%d",&cc,&t);
    C[1][1]=1;
    for(int i=2;i<=5000;i++) for(int j=1;j<=i;j++) C[i][j]=(C[i-1][j]+C[i-1][j-1])%mod;
    for(int i=1;i<=5000;i++) for(int j=1;j<=5000;j++) sum[i][j]=(sum[i][j-1]+C[j][i])%mod;
    while(t--){
        scanf("%d%d",&n,&m);
        bool f1=1,f2=1;
        for(int i=1;i<=n;i++) scanf("%d",&a[i]),f1=f1&&(a[i]==a[i-1]||i==1),f2=f2&&(a[i]>5e8);
        ans=0;
        if(m==n*2-1||f1) printf("%lld\n",ksm(2,n));
        else if(m==2*n-2){
            ans=ksm(2,n);
            sort(a+1,a+n+1);
            long long p=0x3f3f3f3f3f3f3f3f;
            printf("%lld\n",(ans-(a[1]>a[2]/2.0&&a[1]!=a[2])+mod)%mod);
        }
        else{
            for(int i=0;i<(1<<n);i++){
                int x=i;
                for(int i=1;i<=n;i++) c[i]=(x%2+1),x/=2,f[i]=0,p[i]={(double)a[i]/c[i]+(c[i]==2)*0.01,i};
                sort(p+1,p+n+1,greater<pair<double,int>>());
                int U=0,o=0;
                vector<long long> v;
                for(int i=1;i<=n;i++) if(c[p[i].second]+U<=m) U+=c[p[i].second],v.push_back(p[i].second); else if(c[p[i].second]==2&&m-U==1&&!o) o=p[i].second;
                if(o){
                    long long x[2]={0,0},tot=-1;
                    sort(v.begin(),v.end(),cmp);
                    if(U==m) for(auto p:v) {if(c[p]==1&&tot!=1) x[++tot]=a[p];}
                    else for(auto p:v) if(c[p]==1&&tot) x[++tot]=a[p];
                    if(tot==(U==m)&&x[0]+x[1]<a[o]) ans--;
                }
                ans++;
                G:;
            }
            printf("%lld\n",ans);
        }
    }

    return 0;
}
