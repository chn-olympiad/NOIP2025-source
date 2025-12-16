#include<bits/stdc++.h>
using namespace std;
#define fi first
#define se second
#define N 10000
#define ll long long
#define mod 998244353
#define inf 0x3f3f3f3f
#define pii pair<double,int>
#define IOS ios::sync_with_stdio(false);cin.tie(0);cout.tie(0)
int t;
int n,m;
int p[N];
vector<int> son[N];
int dpt[N];
ll a[N];

void init(){
	for(int i=1;i<=n;i++){
		son[i].clear();
	}
	memset(dpt,0,sizeof dpt);
}

void dfs(int x){
	dpt[x]=dpt[p[x]]+1;
	for(auto it:son[x]){
		dfs(it);
	}
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	IOS;
	cin>>t;
	while(t--){
		init();
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>p[i];
			son[p[i]].push_back(i);
		}
		dfs(1);
		priority_queue<ll> q[N];
		int sum=0;
		ll ans=0;
		for(int j=1;j<=n;j++){
			if(dpt[j]==m+1){
				a[j]=sum;
				q[p[j]].push(sum);
				sum++;
			}
		}
		for(int i=n;i>=1;i--){
			if(dpt[i]!=m+1){
				a[i]=q[i].top()+1;
				q[p[i]].push(a[i]);
			}
		}
		for(int i=1;i<=n;i++){
			ans+=a[i];
		}
		cout<<ans<<"\n";
	}
	return 0;
}
