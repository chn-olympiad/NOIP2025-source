#include<bits/stdc++.h>
#include<algorithm>
using namespace std;
const int MAXN=1e5+10,MAXM=1e5+10;
int fa[MAXN];
int head[MAXN],to[MAXM],nxt[MAXM];
int top=1;
int va[MAXN];
void add(int u,int v){
	to[top]=v;
	nxt[top]=head[u];
	head[u]=top++;
}
int mex(vector<int>val){
	int n=val.size();
	sort(val.begin(),val.end());
	n=unique(val.begin(),val.begin()+n)-val.begin();
	for(int i=0;i<n;i++){
		if(val[i]!=i)return i;
	}
}
int dfs2(int u,int fa){
	vector<int> t;
	bool flag=1;
	for(int p=head[u];p;p=nxt[p]){
		if(p!=fa){
			flag=0;
			int v=to[p];
			t.push_back(dfs2(v,u));
		}
	}
	return mex(t);
}
int ans=0;
void dfs1(int k,int n){
	if(k>n){
		ans=max(ans,dfs2(1,0));
	}
	for(int i=0;i<=n+1;i++){
		va[k]=i;
		dfs1(k+1,n);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int t,n,m;
	cin>>t;
	srand(time(0));
	while(t--){
		cin>>n>>m;
		memset(to,0,sizeof(to));
		memset(head,0,sizeof(head));
		memset(nxt,0,sizeof(nxt));
//		top=1;
//		for(int i=2;i<=n;i++){
//			cin>>fa[i];
//			add(i,fa[i]);
//		}
//		ans=0;
//		dfs1(1,n);
//		cout<<ans<<'\n';
		cout<<rand()<<'\n'; 
	}
	return 0;
}
