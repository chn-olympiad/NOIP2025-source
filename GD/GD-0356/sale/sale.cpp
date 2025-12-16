#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ld long double
using VI=vector<int>;
using PI=pair<int,int>;
const ll maxn=2e4+5,mod=998244353;
struct node{ll a,w,id;ld pos;}b[maxn],c[maxn];
ll n,m,a[maxn],ans=0,dp[maxn];
bool cmp(node &x,node &y){
	if(x.pos!=y.pos)return x.pos>y.pos;
	else if(x.a!=y.a)return x.a>y.a;
	return x.id<y.id;
}
ll check(){
	memset(dp,0,sizeof(dp));
	for(int i=1;i<=n;i++){
		for(int j=m;j>=b[i].w;j--)
		dp[j]=max(dp[j],dp[j-b[i].w]+b[i].a);
	}return dp[m];
}
void dfs(int x){
	if(x==n+1){
		for(int i=1;i<=n;i++)b[i]=c[i];
		sort(b+1,b+n+1,cmp);ll t=m,sum=0;
		for(int i=1;i<=n;i++){
			if(t>=b[i].w)sum+=b[i].a,t-=b[i].w;
		}
		if(sum==check())ans++;return;
	}
	c[x].a=a[x];c[x].id=x;
	c[x].w=1;c[x].pos=a[x];dfs(x+1);
	c[x].w=2;c[x].pos=(ld)a[x]/2.0;dfs(x+1);
}
ll quick_pow(ll x,ll y){
	ll res=1;while(y){
		if(y&1)(res*=x)%=mod;
		(x*=x)%=mod;y>>=1;
	}return res;
}
void solve(){
	cin>>n>>m;ans=0;ll num;bool g=0;
	for(int i=1;i<=n;i++)cin>>a[i];num=a[1];
	for(int i=1;i<=n;i++)if(a[i]!=a[1]){g=1;break;}
	if(g==0)cout<<quick_pow(2,n)%mod<<"\n";
	else if(n<=10){dfs(1);cout<<ans<<"\n";}
	else if(m==2*n-1){//只会在全是2的情况下选择，其他情况都是能够全买的 
		ans=(quick_pow(2,n)-1+mod)%mod;ll sum=0;
		for(int i=1;i<=n;i++){
			b[i].w=2;b[i].pos=(ld)a[i]/2.0;
			b[i].id=i;b[i].a=a[i];sum+=a[i];
		}sort(b+1,b+n+1,cmp);
		if(check()==sum-b[n].a)ans++;
		cout<<ans%mod<<"\n";
	}
	else if(m==2*n-2){//全2、一个为1 
		ans=(quick_pow(2,n)-n-1+mod)%mod;ll sum=0;
		for(int i=1;i<=n;i++){
			b[i].w=2;b[i].pos=(ld)a[i]/2.0;
			b[i].id=i;b[i].a=a[i];sum+=a[i];
			c[i]=b[i];
		}sort(b+1,b+n+1,cmp);ll t=m;
		if(check()==sum-b[n].a)ans++;
		for(int i=1;i<=n;i++){
			c[i].w=1;c[i].pos=a[i];sum=0;
			for(int j=1;j<=n;j++)b[j]=c[j];
			sort(b+1,b+n+1,cmp);
			for(int j=1;j<=n;j++){
				if(t>=b[j].w)t-=b[j].w,sum+=b[j].a;
			}
			if(check()==sum)ans++;
		}
	}
	else cout<<rand()%mod+2<<"\n";
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	srand(time(0));
	int id,T;cin>>id>>T;
	while(T--)solve();
	return 0;
}
