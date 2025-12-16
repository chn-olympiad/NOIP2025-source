#include<bits/stdc++.h>
#define mk make_pair
using namespace std;
typedef long long ll;
const int N=20;
priority_queue<pair<int,int> >pq;
int dep[N],siz[N],vv[N],n,m;
vector<int>ve[N];
void dfs(int u,int fa){
	dep[u]=dep[fa]+1;
	siz[u]=1;
	for(auto v:ve[u]){
		if(v!=fa){
			dfs(v,u);
			siz[u]+=siz[v];
		}
	}
}
set<int>s;
int c[N];
void ask(int u,int fa){
	for(auto v:ve[u]){
		if(v!=fa){
			ask(v,u);
		}
	}
	s.insert(vv[u]);
	int res=0;
	for(auto v:s){
		if(v==res){
			res++;
		}
		else break;
	}
	c[u]=res;
	return ;
}
int ans;
void dfs1(int x){
	if(x==n+1){
		s.clear();
		ask(1,0);
		int res=0;
		for(int i=1;i<=n;i++)res+=c[i];
		ans=max(ans,res);
		return ;
	}
	for(int i=0;i<=7;i++){
		vv[x]=i;
		dfs1(x+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
	int T;
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)ve[i].clear();
		for(int i=2;i<=n;i++){
			int x;
			cin>>x;
//			fa[i]=x;
			ve[x].push_back(i); ve[i].push_back(x);
		}
		if(m==1){
			cout<<n+1<<endl;
			continue;
		}
		else{
			cout<<2*(n+1)<<endl;
			continue;
		}
		dfs(1,0);
		if(n<=7){
			ans=0;
			for(int i=0;i<=7;i++){
				vv[1]=i;
				dfs1(2);
			}
			cout<<ans<<endl;
//			for(int i=1;i<=n;i++){
//				pq.push(mk(dep[i],i));
//			}
//			int u=pq.top().second;pq.pop();
//			for(int i=0;i<=siz[u];i++){
//				vv[u]=i;
//				dfs1();
//			}
		}
	}
	return 0;
}

