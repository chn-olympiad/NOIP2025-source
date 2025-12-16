#include<bits/stdc++.h>
using namespace std;
const int N=8010;
vector<int> tr[N];
int tree[N],s[N],trs[N];
long long res;
bool ch[N];
int M;int n,m;
void DFSTREE(int cur,int depth){
	M=max(M,depth);
	for(int v:tr[N]){
		DFSTREE(v,depth+1);
	}
}
void DFSS(int cur){
	trs[cur]=true;
	for(int v:tr[cur]){
		DFSS(v);
	}
}
void DFS(int fr,int cur,int dep){
	long long ans=0;
	for(int i=0;i<n;i++){
		tree[cur]=s[i];
		for(int v:tr[cur]){
			DFS(cur,v,dep+1);
		}
		ans=0;
		for(int i=0;i<=n;i++) ch[i]=false;
		DFSS(cur);
		for(int i=0;i<=n;i++){
			if(!ch[i]){
				ans+=i;
				break;
			}
		}
//		cerr<<ans<<"\n";
		res=max(res,ans);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	for(int i=0;i<=8000;i++) s[i]=i;
	int T;
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			int x;cin>>x;
			tr[x].push_back(i);
		}res=0;M=0;
		DFSTREE(1,1);
		DFS(0,1,1);
		cout<<res<<"\n";
//		cerr<<res<<"\n";
	}
	return 0;
}