#include<bits/stdc++.h>
using namespace std;

const int N=8500;
int t;
int n,m;
int dd[N],cnt[N],fa[N];
vector<int> son[N],d[N],ls;

void init(){
	queue<int> q;
	q.push(1);
	while(q.size()){
		int u=q.front();
		q.pop();
		for(int i=0;i<son[u].size();++i){
			int v=son[u][i];
			if(v==u) continue;
			dd[v]=dd[u]+1;
			d[dd[v]].push_back(v);
			q.push(v);
		}
		ls.push_back(dd[u]+1); 
	}
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);
	cin>>t;
	while(t--){
		memset(dd,0,sizeof(dd));
		memset(cnt,0,sizeof(cnt));
		memset(fa,0,sizeof(fa));
		cin>>n>>m;
		int ans=0;
		for(int i=2;i<=n;++i){
			cin>>fa[i];
			son[fa[i]].push_back(i);
			ls.push_back(fa[i]);
		}
		sort(ls.begin(),ls.end());
		ls.erase(unique(ls.begin(),ls.end()),ls.end());
		int js=ls.size();
		ls.clear();
		init();
		for(int i=0;i<js;++i) son[i].clear();
		sort(ls.begin(),ls.end());
		ls.erase(unique(ls.begin(),ls.end()),ls.end());
		int depth=ls.size();
		ls.clear();
		int y=depth-1;
		int len=d[y].size();
		for(int j=0;j<len;++j){
			int x=d[y][j];
			//cout<<cnt[fa[x]]<<' ';
			cnt[x]=cnt[fa[x]];
			cnt[fa[x]]=cnt[x]+1;
			if(!cnt[x]) ans++;
		}
		for(int i=depth-2;i>=0;--i){
			int le=d[i].size();
			for(int j=0;j<le;++j){
				int x=d[i][j];
				cnt[fa[x]]+=cnt[x];
				ans+=cnt[x]+1;
				if(j==le-1) cnt[fa[x]]++;
			}
		}
		for(int i=0;i<depth;++i) d[i].clear();
		ans+=cnt[1]+1;
		cout<<ans<<'\n';
	}
	return 0;
}
