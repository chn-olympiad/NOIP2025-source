#include<bits/stdc++.h>
#define ll long long 
using namespace std;
const int N=8010;
const ll mod=998244353;
int T;
int n,m,a[N],ans,s;
bool v[N][N];
vector<int> e[N];
void dep(int x,int f){
	v[x][a[x]]=1;
	for(auto y:e[x]){
		if(y==f) continue;
		dep(y,x);
		for(int i=0;i<=n;i++){
			if(v[y][i]) v[x][i]=1;
		}
	}
	for(int i=0;i<=n;i++){
		if(!v[x][i]){
			s+=i;
			break;
		}
	}
}
void dfs(int x){
	if(x>n){
		s=0;
		for(int i=1;i<=n;i++){
			for(int j=0;j<=n;j++) v[i][j]=0;
		}
		dep(1,0);
		ans=max(ans,s);
		return ;
	}
	for(int i=0;i<=n;i++){
		a[x]=i;
		dfs(x+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin>>T;
	while(T--){
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++) e[i].clear();
		for(int i=2;i<=n;i++){
			int p;
			cin>>p;
			e[p].push_back(i);
		}
		dfs(1);
		cout<<ans<<"\n";
	}
	return 0;
}
