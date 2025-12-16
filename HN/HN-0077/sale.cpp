#include<bits/stdc++.h>
using namespace std;
#define int long long
#define MAXN 1000005
const int mod=998244353;
inline int read(){
    int k=0,f=1;char c=getchar();
    while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}
    while(c>='0'&&c<='9'){k=k*10+c-'0';c=getchar();}
    return k*f;
}
inline void write(int x){
    if(x<0){putchar('-');x=-x;}
    if(x<=9)putchar(x+'0');
    else{write(x/10);putchar(x%10+'0');}
}
int n,m,q,k;
int pre[MAXN],inv[MAXN],p[MAXN];
int dp[2][MAXN];
int ans,cnt,num;
struct node{
    int id,val;
}a[MAXN];
int qpower(int x,int p){
    int f=1;
    //cout<<f<<endl;
    for(;p;p>>=1,x=x*x%mod){
		//cout<<f<<endl;
        if(p&1)f=f*x%mod;
    }
    return f;
}
bool cmp(node x,node y){
    if(x.val==y.val)return x.id>y.id;
    return x.val>y.val;
}
inline int chose(int n,int x){
    return pre[n]*inv[n-x]%mod*inv[x]%mod;
}
inline void solve(){
    n=read();
    m=read();
    m--;
    ans=0;
    for(int i=1;i<=n;i++)dp[0][i]=0,dp[1][i]=0;
    for(int i=1;i<=n;i++)a[i].val=read(),a[i].id=i;
    sort(a+1,a+1+n,cmp);
    dp[0][0]=1;
    int r=1,l=1;
    for(int i=1;i<=n;i++){
		while(a[l].val==a[i].val)l++;
        while((r<=n)&&(a[r].val*2>a[i].val))r++;
        int cnt=r-l;
        int k=i%2^1;
        num=p[n-r+1];
        if(cnt){
            for(int j=1;j<=cnt&&m-j>=0;j++){
                ans+=chose(cnt,j)*dp[k][m-j]%mod*num%mod;
                ans%=mod;
            }
        }
        if(i==n)continue;
        k=i%2;
        for(int j=1;j<=m;j++){
            dp[k][j]=dp[k^1][j-1];
            if(j>=2)dp[k][j]+=dp[k^1][j-2];
            dp[k][j]%=mod;
        }
        for(int j=0;j<=m;j++)dp[k^1][j]=0;
    }
    ans=(mod+p[n]-ans)%mod;
    write(ans);
    putchar('\n');
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
    pre[0]=1;p[0]=1;
    for(int i=1;i<=5000;i++)pre[i]=pre[i-1]*i%mod,p[i]=p[i-1]*2%mod;
    inv[5000]=qpower(pre[5000],mod-2);
    for(int i=4999;i>=0;i--){
        inv[i]=(i+1)*inv[i+1]%mod;
    }
    read();
    int T=read();
    while(T--){
        solve();
	}
    return 0;
}
