#include<bits/stdc++.h>
using namespace std;
#define int long long 
#define pii pair<int,int>
#define fr first
#define sc second
#define mk make_pair
int read(){int x=0,f=1;char c=getchar();while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}while(c>='0'&&c<='9')x=(x<<1)+(x<<3)+(c^48),c=getchar();return x*f;}
const int MAXN=5010,Mod=998244353;
int Pow(int x,int y){int rt=1;while(y){if(y&1)rt=rt*x%Mod;x=x*x%Mod,y>>=1;}return rt;}
void add(int &x,int y){x+=y;if(x>=Mod)x-=Mod;}
int n,m,ans,jc[MAXN],ny[MAXN],a[MAXN],p2[MAXN];
int C(int x,int y){return y>x||x<0||y<0?0:jc[x]*ny[y]%Mod*ny[x-y]%Mod;}
void slv(){ans=0;
    n=read(),m=read();
    for(int i=1;i<=n;i++)a[i]=read();
    sort(a+1,a+n+1,greater<int>());
    ans=Pow(2,n);
    for(int i=1;i<=n;i++){
        int cnt=0,cnt1=0,cnt2=0;
        for(int j=i+1,it=n+1;j<=n;j++)if(2*a[j]>a[i]){cnt++;
            cnt1+=a[j]!=a[i],cnt2+=a[j]==a[i];
            it=max(it,j+1);
            while(it-1>j&&a[it-1]+a[j]<a[i])it--;
            if(it<=n)ans=(ans-C(i-1+cnt-1,m-2-(i-1))*p2[n-it])%Mod;
        }
        for(int j=1;j<=cnt1;j++)ans=(ans-C(cnt1,j)*C(i-1+cnt2,m-1-j-(i-1)))%Mod;
    }
    printf("%lld\n",(ans+Mod)%Mod);
}
signed main(){
    freopen("sale.in","r",stdin);freopen("sale.out","w",stdout);
    jc[0]=ny[0]=p2[0]=1;
    for(int i=1;i<=MAXN-5;i++)p2[i]=p2[i-1]*2%Mod,jc[i]=jc[i-1]*i%Mod,ny[i]=Pow(jc[i],Mod-2);
    for(int i=1;i<=MAXN-5;i++)add(p2[i],p2[i-1]);
    int __=read(),_=read();while(_--)
    slv();
    cerr<<clock()*1.0/CLOCKS_PER_SEC<<"s\n";
    return 0;
}



