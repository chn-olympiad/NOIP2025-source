#include<bits/stdc++.h>
#define int long long
#define MAXN 50000
using namespace std;
int c,T,n,m,mm,a[5005],b[5005],w[5005],fac[50005],inv[50005],l,r,cnt,anst,ansd,cntd,anssss,fan;
pair<int,int>x[5005],y[5005];
const int mod=998244353;
bool cmp(pair<int,int>xx,pair<int,int>yy){return xx.first*2/xx.second>yy.first*2/yy.second;}
int Fast_pow(int x,int y){
    if(y<0)return 1;
    int ans=1;
    while(y){
        if(y&1)ans=ans*x%mod;
        x=x*x%mod;y>>=1;
    }return ans;
}
void init(){
    fac[0]=fac[1]=inv[0]=inv[1]=1;
    for(int i=1;i<=MAXN;i++)fac[i]=i*fac[i-1]%mod;
    for(int i=2;i<=MAXN;i++)inv[i]=(mod-mod/i)*inv[mod%i]%mod;
    for(int i=1;i<=MAXN;i++)inv[i]=inv[i]*inv[i-1]%mod;
}
int C(int x,int y){
    if(x<y||x<0||y<0)return 0;
    return fac[x]*inv[x-y]%mod*inv[y]%mod;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>T;init();
    for(int tt=1;tt<=T;tt++){
        cin>>n>>m;cnt=0;
        if(n<=5){
            for(int i=0;i<n;i++)cin>>x[i].first;
            sort(x,x+n);
            for(int i=0;i<(1<<n);i++){
                for(int j=0;j<n;j++)x[j].second=((i>>j)&1)+1;
                for(int j=0;j<n;j++)y[j]=x[j];
                sort(y,y+n,cmp);mm=m;anst=0;
                for(int j=0;j<n;j++){
                    if(mm>=y[j].second){
                        anst+=y[j].first;
                        mm-=y[j].second;
                    }
                }ansd=0;
                for(int j=0;j<(1<<n);j++){
                    mm=m;cntd=0;
                    for(int k=0;k<n;k++)mm-=((j>>k)&1)*x[k].second;
                    for(int k=0;k<n;k++)cntd+=((j>>k)&1)*x[k].first;
                    if(mm>=0&&cntd>ansd){ansd=cntd;fan=j;}
                }if(anst!=ansd){
                    anssss++;
                }
            }cout<<(Fast_pow(2,n)-anssss+mod)%mod<<"\n";
        }else{
            for(int i=1;i<=n;i++)cin>>a[i];
        sort(a+1,a+n+1);r=1;
        for(int i=1;i<=n;i++){
            while(r<n&&a[r+1]<=2*a[i])r++;l=1;
            for(int j=0;j<i;j++){
                while(l<=n&&a[l]<=a[i]+a[j])l++;
                if(l<=r)cnt+=(C(n-i,m-n+r-2)-C(n-i-r+l-1,m-n+l-3)+mod)%mod*Fast_pow(2,j-1)%mod;
                cnt%=mod;
            }
        }cout<<(Fast_pow(2,n)-cnt+mod)%mod<<"\n";
        }
    }
}
/*

*/
