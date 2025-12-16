#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define For(i,l,r) for(int i=l;i<=r;i++)
#define mp make_pair
#define fi first
#define se second
#define pb push_back
#define pii pair<int,int>//!
int n,m;
const int N=8010;
vector<int>G[N];
int a[N];
ll ans;
vector<int>s;
vector<int>S;
int q[N];
void dfs(int u,int fa,vector<int>&s,vector<int>&S){
	for(int v:G[u]){
		if(v==fa)continue;
		dfs(v,u,s,S);
	}
	s.pb(q[u]);
	sort(s.begin(),s.end());
	int lst=0;
	int len=s.size();
	for(int i=0;i<len;i++){
		if(lst+1==q[i]||lst==q[i])continue;
		S[u-1]=lst+1;
		break;
	}
}
ll mx;
void work(int pos){
	if(pos==n+1){
		ans=0;
		s.clear();S.clear();S.resize(n+1);
		dfs(1,0,s,S);
		For(i,0,n-1)ans+=(S[i]+1);
		mx=max(mx,ans);
//		if(ans==mx){
//			For(i,1,n)cout<<q[i]<<" ";
//			cout<<"\n";
//			For(i,0,n-1)cout<<S[i]<<" ";
//			cout<<"\n\n";
//		}
		return;
	}
	For(i,0,n-1){
		q[pos]=i;
		work(pos+1);
	}
}
void solve(){
	cin>>n>>m;mx=0;
	For(i,1,n){
		G[i].clear();
		G[i].shrink_to_fit();
	}
	For(i,1,n-1){
		int p;cin>>p;
		G[p].pb(i+1);
		G[i+1].pb(p);
	}
	work(1);
	cout<<mx<<"\n";
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int T;cin>>T;
	while(T--)solve();
	return 0;
}

//1
//3 100
//1 1

//2
//5 2
//1 1 2 2
//7 2
//1 1 2 2 2 3

