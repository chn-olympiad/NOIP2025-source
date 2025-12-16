#include<bits/stdc++.h>
#define ll long long
#define N 8010
using namespace std;
ll T,n,m,cks=0,ans;
vector<int> c[N];
int a[N];
bool vs[N];
void ck(ll x){
	vs[a[x]]=1;
	for(int i=0;i<c[x].size();i++){
		ck(c[x][i]);
	}
	for(int i=1;i<=n;i++){
		if(vs[i]==0){
			cks+=i;
			break;
		}
	}
	vs[a[x]]=0;
	return ;
}
void dfs(int x){
	if(x==n){
		memset(vs,0,sizeof(vs));
		cks=0;
		ck(1);
		ans=max(cks,ans);
		return ;
	}
	for(int i=0;i<=n;i++){
		a[x]=i;
		dfs(x+1);
	}
	return ;
}

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		ans=0;
		cin>>n>>m;
		for(int i=2,pi;i<=n;i++){
			cin>>pi;
			c[pi].push_back(i);
		}
		dfs(1);
		cout<<ans<<"\n";
	}
	return 0;
}

