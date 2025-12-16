#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=8005,P=998244353;
int t,n,m;
int col[N],cnt[N],idx[N],fa[N];
vector<int>g[N];
void init(){
	memset(col,-1,sizeof(col));
	memset(cnt,0,sizeof(cnt));
	memset(idx,0,sizeof(idx));
	for(int i=1;i<=n;i++)g[i].clear();
}
void merge(int u){
	if(col[u]!=-1)return;
	for(auto v:g[u]){
		merge(v);
		col[u]=max(col[u],col[v]+1);
	}
}
void calc(){
	int ans=0;
	for(int i=1;i<=n;i++){
		if(cnt[i]==0&&col[i]!=0){
			ans+=0;
		}
		else{
			ans+=(col[i]+1);
		}
	}
	cout<<ans<<"\n";
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);

	cin>>t;
	while(t--){
		init();
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			int x;
			cin>>x;
			fa[i]=x;
			g[x].push_back(i);
			cnt[x]++;
		}
		for(int i=1;i<=n;i++){
			if(cnt[i]==0){
				col[i]=idx[fa[i]];
				idx[fa[i]]++;
			}
		}
		merge(1);
//		for(int i=1;i<=n;i++)cout<<col[i]<<" ";
//		cout<<"\n";
		calc();
	}
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
