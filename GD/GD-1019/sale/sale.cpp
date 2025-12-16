#include<bits/stdc++.h>
#define rep(i,a,b) for(int i=a;i<=b;i++)
#define per(i,a,b) for(int i=a;i>=b;i--)
#define gc getchar
#define pc putchar
using namespace std;
typedef long long ll;
const int maxn=5e3+5,mod=998244353;
ll rd(){ll x=0,f=1;char c=gc();while(c<48)f=1-2*(c==45),c=gc();while(c>47)x=x*10+c-48,c=gc();return x;}
void wr(ll x){if(x<0)return pc(45),wr(-x);if(x>9)wr(x/10);pc(x%10+48);}void wr(ll x,char c){wr(x),pc(c);}
int subt=0,n;ll a[maxn],m,w[maxn],idx[maxn],a1[maxn],a2[maxn],tt1,tt2,c[maxn][maxn],pw[maxn];
void pre(){c[0][0]=pw[0]=1;rep(i,1,5000){c[i][0]=1,pw[i]=pw[i-1]*2%mod;rep(j,1,i)(c[i][j]=c[i-1][j-1]+c[i-1][j])%=mod;}}
bool chk(){
    ll rp=0,rj=0,all=m,sum=0;tt1=tt2=0;
    rep(i,1,n)idx[i]=i;
    sort(idx+1,idx+n+1,[](int x,int y){return a[x]*w[y]^a[y]*w[x]?a[x]*w[y]>a[y]*w[x]:a[x]>a[y];});
    rep(i,1,n)if(all>=w[idx[i]])all-=w[idx[i]],rp+=a[idx[i]];
    rep(i,1,n)if(w[i]==1)a1[++tt1]=a[i];else a2[++tt2]=a[i];
    sort(a1+1,a1+tt1+1,[](int x,int y){return x>y;});
    sort(a2+1,a2+tt2+1,[](int x,int y){return x>y;});
    rep(i,1,tt1)a1[i]+=a1[i-1];rep(i,1,tt2)a2[i]+=a2[i-1];
    rep(j,0,min(tt2,m/2))rj=max(rj,a2[j]+a1[min(m-2*j,tt1)]);
    return rj==rp;
}
namespace sl1{void sl(){int res=0;rep(s,0,(1<<n)-1){rep(i,1,n)w[i]=1+(s>>(i-1)&1);if(chk())res++;}wr(res,10);}}
namespace sl2{void sl(){wr(pw[n],10);}}
namespace sl3{void sl(){ll res=pw[n];rep(i,1,n){rep(j,1,n)w[j]=2-(i==j);res-=1-chk();}wr(res,10);}}
namespace sl4{void sl(){ll res=pw[n];rep(i,2,n)rep(j,i+1,n)if(a[i]+a[j]<a[1]&&a[1]<2*a[i])(res-=pw[n-j])%=mod;rep(i,1,n)if(a[i]<a[1]&&a[1]<2*a[i])(res-=1)%=mod;wr((res+mod)%mod,10);}}
namespace sl5{void sl(){ll res=0;rep(i,1,n)rep(k,1,m-1)if((k-m)%2&&i-k>=(m-k)/2+1)(res+=c[i-1][k-1])%=mod;wr(res,10);}}
void sl(){n=rd(),m=rd();rep(i,1,n)a[i]=rd();sort(a+1,a+n+1,[](int x,int y){return x>y;});
    if(subt<=5){sl1::sl();}else if(subt==16||subt==18)sl2::sl();else if(subt==17)sl3::sl();else if((7<=subt&&subt<=9)||(14<=subt&&subt<=15))sl4::sl();
    else if((10<=subt&&subt<=12)||(19<=subt&&subt<=20))sl5::sl();else sl2::sl();
}
int main(){freopen("sale.in","r",stdin);freopen("sale.out","w",stdout);pre();subt=rd();int t=rd();while(t--)sl();}
