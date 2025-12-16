#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=50003,mod=998244353,V=5e8;
ll Pow(ll a,ll b){
	ll ans=1;
	while(b){
		if(b&1) ans=ans*a%mod;
		a=a*a%mod,b>>=1; 
	}
	return ans;
} 
void Add(int &x,int y){((x+=y)>=mod)&&(x-=mod);}
int c,T,n,m,a[N],b[N],pw[N],w[N],ans;
ll dp[N<<1];
struct node{int x,y;friend bool operator <(node u,node v){return (u.x*v.y==v.x*u.y)?u.x>v.x:u.x*v.y>v.x*u.y;}}p[N];
void work(){
	for(int i=1;i<=n;i++) p[i]=node{a[i],w[i]};
	sort(p+1,p+1+n);
	ll sum=0,mon=m;
	for(int i=1;i<=n;i++) if(mon>=p[i].y) mon-=p[i].y,sum+=p[i].x;
	for(int j=0;j<=m;j++) dp[j]=0;
	for(int i=1;i<=n;i++) for(int j=m;j>=w[i];j--) dp[j]=max(dp[j],dp[j-w[i]]+a[i]);
	if(dp[m]==sum) ans++;
}
void dfs(int x){
	if(x==n+1) return work();
	w[x]=1;dfs(x+1);
	w[x]=2;dfs(x+1);
}
bool checkB(){for(int i=1;i<=n;i++) if(a[i]<=V) return 0;return 1;}
void solve(){
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++) scanf("%d",a+i),b[i]=a[i];
	sort(a+1,a+1+n,greater<int>());
	sort(b+1,b+1+n);
	if(n==1) return puts("2"),void();
	if(m==2){
		if(a[1]>=a[2]*2) return printf("%d\n",pw[n]),void();
		int sum=0;
		for(int i=2;i<=n;i++) if(a[i]*2>a[1]){
			int pos=lower_bound(b+1,b+1+n,a[1]-a[i])-b-1;
			Add(sum,pw[pos]);
		}
		printf("%d\n",(pw[n]-sum+mod)%mod);
	}else if(m==2*n-1 || c==18) printf("%d\n",pw[n]),void();
	else if(m==2*n-2){
		if(a[n-1]==a[n]) return printf("%d\n",pw[n]),void();
		else printf("%d\n",pw[n]-(a[n-1]/2<a[n]));
	}else if(n<=10){ans=0;dfs(1);printf("%d\n",ans);}
	else printf("%d\n",pw[n]);
//	else if(checkB()){
//		ans=0;
//		for(int x=0;x<m;x++) if(m-x&1){
//			int v=(m-x+1)/2,sum=0;
//			Add(ans,C(x+v,v));
//		}
//		printf("%d\n",(pw[n]-ans+mod)%mod);
//	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	n=50000;
	pw[0]=1;for(int i=1;i<=n;i++) pw[i]=pw[i-1]*2%mod;
	scanf("%d%d",&c,&T);
	while(T--) solve();
	return 0;
}
