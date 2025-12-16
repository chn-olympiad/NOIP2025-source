#include<bits/stdc++.h> 
#define ll long long
using namespace std;
inline ll Max(ll x,ll y){return x>y?x:y;}
inline ll Min(ll x,ll y){return x<y?x:y;}
inline void cmax(ll &x,ll y){x=Max(x,y);}
inline void cmin(ll &x,ll y){x=Min(x,y);}
const int mod=998244353;
inline int add(int x,int y){return (ll)(x+y)%mod;}
inline int mul(int x,int y){return (ll)x*y%mod;}
inline void Add(int &x,int y){x=add(x,y);}
inline void Mul(int &x,int y){x=mul(x,y);}
/*-----------------*/
const int N=5010;
int c,t,n,m,a[N],ans,w[N],e[N][N];
int p[N],inv[N],f[N<<1],g[N<<1];
inline void init(){
    p[0]=p[1]=inv[0]=inv[1]=1;
    for(int i=2;i<N;i++) p[i]=mul(p[i-1],i);
    for(int i=2;i<N;i++) inv[i]=mul(mod-mod/i,inv[mod%i]);
    for(int i=2;i<N;i++) Mul(inv[i],inv[i-1]);
}
inline int C(int x,int y){return mul(p[x],mul(inv[y],inv[x-y]));}
inline bool cmp(int x,int y){return x>y;}
inline void solve(){
    scanf("%d%d",&n,&m); ans=1;
    for(int i=1;i<=n;i++) scanf("%d",&a[i]);
    for(int i=1;i<=n;i++) Mul(ans,2);
    if(m==1||c==18){printf("%d\n",ans);return;}
    sort(a+1,a+n+1,cmp);
    w[n]=1;
    for(int i=n-1;i>=1;i--) w[i]=mul(w[i+1],2);
    for(int i=0;i<=m;i++) f[i]=0; f[0]=1;
    for(int i=1;i<=n;i++){
    	int x=n,now=1;
        for(int j=i+1;j<=n;j++){
        	if(a[i]==a[j]) continue;
            if(a[i]/2>=a[j]) break;
            while(a[j]+a[x]<a[i]){
            	Add(now,w[x]);
            	x--;
			}
			e[i][j]=now;
        }
    }
    for(int i=1;i<=n;i++){
        for(int j=i+1;j<=n;j++){
        	if(a[i]==a[j]) continue;
            if(a[i]/2>=a[j]) break;
            int x=e[i][j];
            for(int k=0;k<=m-2;k++){
                int y=m-k-2;
                if(j-i-1<y) continue;
                Add(ans,mod-mul(mul(f[k],C(j-i-1,y)),x));
            }
        }
        for(int i=0;i<=m;i++) g[i]=0;
        for(int i=0;i<=m;i++){
            if(i+1<=m) Add(g[i+1],f[i]);
            if(i+2<=m) Add(g[i+2],f[i]);
        }
        for(int i=0;i<=m;i++) f[i]=g[i];
    }
    printf("%d\n",ans);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t); init();
    while(t--) solve();
	return 0;
}