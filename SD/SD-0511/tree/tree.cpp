#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define int ll
const int N=1e4+10;
const int M=1e6+10;
const int mod=1e9+7;
const ll inf=1e18+9;

int n,m;
int a[N];

vector<int> v[N];

int f[N];
int ans=0;
void dfs(int x){
	if(v[x].size()==0){
		return;
	}
	f[x]=0;
	int cnt=0;
	int mx=0;
	for(int i=0;i<v[x].size();i++){
		int y=v[x][i];
		dfs(y);
		mx=max(mx,f[y]);
		if(f[y]==0){
			cnt++;
		}
	}
	if(cnt!=0){
		ans++;
	}
	else{
		cnt=1;
	}
	f[x]=mx+cnt;
	ans+=f[x]+1;
}


void solve(){
	cin>>n>>m;
	
	for(int i=2;i<=n;i++){
		int x;
		cin>>x;
		v[x].push_back(i);
	}	
	
	dfs(1);
	
	cout<<ans<<'\n';
	
	for(int i=1;i<=n;i++){
		v[i].clear();
		f[i]=0;
	}
	ans=0;
}

signed main(){
	ios::sync_with_stdio(0);
	
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t=1;
	cin>>t;
	while(t--){
		solve();	
	}
	return 0;
} 
