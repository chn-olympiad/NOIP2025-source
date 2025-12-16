#include<bits/stdc++.h>
#define ll long long
#define int long long
#define ull unsigned long long
#define min(x,y) ((x)<(y)?(x):(y))
using namespace std;
const int mod=998244353;
inline ll read(){
	ll x=0,f=1;char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=x*10+c-'0';
		c=getchar();
	}
	return x*f;
}
int c,t,n,m;
struct node{
	ll n;
	bool b=0;
	int id;
};
node a[10005];
bool cmp(node a,node b){
	if(a.n==b.n&&(a.b?(a.n/2.0):a.n)==(b.b?(b.n/2.0):b.n)) return a.id<b.id;
	if((a.b?(a.n/2.0):a.n)==(b.b?(b.n/2.0):b.n)) return a.n>b.n;
	return (a.b?(a.n/2.0):a.n)>(b.b?(b.n/2.0):b.n);
}
ll ans=0;
ll f[3001];
void dfs(int x){
	if(x==n+1){
		vector<node> b;
		for(int i=0;i<n;i++){
			b.push_back(a[i+1]);
		} 
		sort(b.begin(),b.end(),cmp);
		int cnt=0;
		int h=0;
		for(int i=0;i<b.size();i++){
			if(b[i].b&&m-2>=cnt){
				cnt+=2;
				h+=b[i].n;
			}
			if(!b[i].b&&m-1>=cnt){
				cnt++;
				h+=b[i].n;
			}
		}
		memset(f,0,sizeof(f));
		f[0]=0;
		ll cnt2=0;
		for(int i=0;i<b.size();i++){
//			cout<<b[i].n<<" ";
			for(int j=m;j>=b[i].b+1;j--){
//				cout<<f[j]<<" ";
				f[j]=max(f[j-b[i].b-1]+b[i].n,f[j]);
				cnt2=max(cnt2,f[j]);
			}
//			cout<<endl;
		}
//		cout<<endl;
		if(cnt2==h){
			ans=(ans+1)%mod;
		}
		return;
	}
	a[x].b=false;
	dfs(x+1);
	a[x].b=true;
	dfs(x+1);
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=read();
	t=read();
	while(t--){
		n=read();
		m=read();
		for(int i=1;i<=n;i++){
			a[i].n=read();
			a[i].b=false;
			a[i].id=i;
		}
		ans=0;
		dfs(1);
		printf("%lld\n",ans);
	}
	return 0;
}
//12:30 实在不会，写好暴搜 ,完蛋了没时间了 
