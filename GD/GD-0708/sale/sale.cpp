#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
const int N=5e3+5;
const ll mod=998244353;

int c,T,n,m,cost;
ll a[N],nowyuan,ans,maxn;
int w[N];

bool flag;

struct node{
	double w;
	int id;
	ll yuan;
	bool operator <(const node &it){
		
		if(this->w==it.w&&this->yuan==it.yuan){
			return this->id<it.id;
		}
		
		if(this->w==it.w){
			return this->yuan>it.yuan;
		}
		return this->w>it.w;
	}
}; 


vector<node> now;

void dfs1(int x,ll res,ll sum){
	
	if(x>n){
		if(res>=0);
		maxn=max(maxn,sum);
		return ;
	}
	
	if(res>=w[x]) dfs1(x+1,res-w[x],sum+a[x]);
	dfs1(x+1,res,sum);
	
}

void check(){
	now.clear();
	maxn=0,nowyuan=0;
	for(int i=1;i<=n;i++){
		now.push_back({1.0*a[i]/w[i],i,a[i]});
	}
	sort(now.begin(),now.end());
	
	cost=0;
	
	for(int i=0;i<now.size();i++){
		if(cost+w[now[i].id]<=m){
			cost+=w[now[i].id];
			nowyuan+=now[i].yuan;
		}
	}
//	for(int i=0;i<now.size();i++){
//		printf("%d ",now[i].id);
//	}printf("\n\n");
	dfs1(1,m,0);
	if(nowyuan==maxn) ans++;
	ans%=mod;
}

void dfs(int x){
	
	if(x>n){
		check();
		return ;
	}
	
	w[x]=1;
	dfs(x+1);
	w[x]=2;
	dfs(x+1);
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	scanf("%d%d",&c,&T);
	while(T--){
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
		}
		
		dfs(1);
		printf("%lld\n",ans);
		ans=0; 
	}
	
	
	return 0;
} 
