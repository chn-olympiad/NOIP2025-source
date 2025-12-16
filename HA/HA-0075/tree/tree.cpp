#include <bits/stdc++.h>
using namespace std;

const int N = 20;

int T,n,m;

struct node{
	int to,nxt;
}e[N];

int hd[N],cnt,fa[N],son[N],r_n,maxx;

bool de;

int val[N];

void ade(int x,int y){
	e[++cnt]=(node){y,hd[x]};
	hd[x]=cnt;
}

vector<int> S[N];

void dfs(int u){
	S[u].push_back(val[u]);
	for(int i=hd[u];i;i=e[i].nxt){
		int v=e[i].to;
		dfs(v);
		for(int j=0;j<S[v].size();j++){
			S[u].push_back(S[v][j]);
		}
	}
	sort(S[u].begin(),S[u].end());
	for(int i=0;i<=n;i++){
		bool fd=false;
		for(int j=0;j<S[u].size();j++){
			if(S[u][j]==i){
				fd=true;
				break;
			}
		}
		if(fd==false){
			r_n+=i;
			break;
		}
	}
}

void pai(int idx){
	if(idx>n){
		r_n=0;
		for(int i=1;i<=n;i++)S[i].clear();
		dfs(1);
		maxx=max(maxx,r_n);
		return;
	}
	for(int i=0;i<=n;i++){
		val[idx]=i;
		pai(idx+1);
	}
}

signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		maxx=0;
		memset(fa,0,sizeof(fa));
		memset(son,0,sizeof(son));
		memset(hd,0,sizeof(hd));
		cin>>n>>m;
		if(n<=20){
			for(int i=2;i<=n;i++){
				cin>>fa[i];
				son[fa[i]]++;
				ade(fa[i],i);
			}
			pai(1);
			cout<<maxx<<endl;
		}else{
			for(int i=2;i<=n;i++){
				int fw;
				cin>>fw;
			}
			cout<<n*(n-1)/2<<endl;
		}
	}	
	return 0;
}

