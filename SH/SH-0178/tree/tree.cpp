#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e3+10;
int fa[N];
int a[N];
int n,m;
vector<int>l[N];
int v[N][N];
int ans=0;
void sc(int x,int t){
	v[x][t]=1;
	if(x!=1)sc(fa[x],t);
}
int dfs2(){
	memset(v,0,sizeof v);
	int sum=0;
	for(int i=1;i<=n;i++)sc(i,a[i]);
	for(int i=1;i<=n;i++){
		for(int j=0;j<=n;j++){
			if(!v[i][j]){
				sum+=j;
				break;
			}
		}
	}
	//for(int i=1;i<=n;i++){for(int j=0;j<=n;j++){cout<<v[i][j]<<" ";}cout<<endl;}cout<<endl;
	return sum;
}
void dfs1(int t){
	if(t>n){
		//for(int i=1;i<=n;i++)cout<<a[i]<<" ";cout<<endl;
		int sum=dfs2();
		//cout<<sum<<endl;
		ans=max(sum,ans);
		return;
	}
	for(int i=0;i<n/2+2;i++){
		a[t]=i;
		dfs1(t+1);
	}
	return;
}
void solve(){
	ans=0;
	for(int i=1;i<=N;i++)
		l[i].clear();
	cin>>n>>m;
	for(int i=2;i<=n;i++){
		cin>>fa[i];
		l[fa[i]].push_back(i);
	}
	dfs1(1);
	cout<<ans<<endl;
	return;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout); 
	int t;cin>>t;
	while(t--)solve();
	return 0;
}
