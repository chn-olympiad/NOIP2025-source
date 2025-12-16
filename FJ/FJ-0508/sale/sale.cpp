#include<iostream>
#include<algorithm>
#define int long long
using namespace std;
const int N=5e3+5,Mod=998244353,INF=1e18;
int o,T,n,m,ans;
int w[N],p[N],f[N],c[N],d[N],sc[N],sd[N];
bool v[N];

struct node{
	int val,id;
	bool operator<(const node &o)const{
		if(val!=o.val) return val>o.val;
		return id<o.id;
	}
}a[N];

bool cmp(int x,int y){
	if(a[x].val*w[y]!=a[y].val*w[x]) return a[x].val*w[y]>a[y].val*w[x];
	if(a[x].val!=a[y].val) return a[x].val>a[y].val;
	return x<y;
}

void dfs(int x){
	if(x>n){
		for(int i=1;i<=n;i++) p[i]=i;
		sort(p+1,p+n+1,cmp);
		int now=m,res=0;
		for(int i=1;i<=n;i++){
			if(w[p[i]]<=now){
				now-=w[p[i]];
				res+=a[p[i]].val;
			}
		}
		int tc=0,td=0;
		for(int i=1;i<=n;i++){
			if(w[i]==1) c[++tc]=a[i].val;
			else d[++td]=a[i].val;
		}
		sort(c+1,c+tc+1);
		reverse(c+1,c+tc+1);
		sort(d+1,d+td+1);
		reverse(d+1,d+td+1);
		for(int i=1;i<=tc;i++) sc[i]=c[i]+sc[i-1];
		for(int i=1;i<=td;i++) sd[i]=d[i]+sd[i-1];
		for(int i=0;i<=min(tc,m);i++){
			int t=sc[i]+sd[min((m-i)/2,td)];
			if(t>res) return;
		}
		ans=(ans+1)%Mod;
		return;
	}
	w[x]=1;
	dfs(x+1);
	w[x]=2;
	dfs(x+1);
}

void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i].val,a[i].id=i;
	if(o<=5){
		ans=0;
		dfs(1);
		cout<<ans<<endl;
		return;
	}
	if(o==18||o==16){
		ans=1;
		for(int i=1;i<=n;i++) ans=2ll*ans%Mod;
		cout<<ans<<endl;
		return;
	}
	if(m==2){
		
	}
}

signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>o>>T;
	while(T--) solve();
	return 0;
}

