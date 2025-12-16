#include<bits/stdc++.h> 
using namespace std;

const int maxn=8050;
int n,m;
int p[maxn],dep[maxn],siz[maxn],ans[maxn],dvd[maxn];
bool gup[maxn];
vector<int> ch[maxn];

bool cmp(int a,int b){return siz[a]>siz[b];}

void dfs(int now){
	dep[now]=dep[p[now]]+1;
	siz[now]=1;

	for(int e:ch[now]){
		dfs(e);
		siz[now]+=siz[e];
	}
}

void dfn(int now){
	ans[now]=1;
	gup[now]=gup[p[now]]||(ch[p[now]][0]!=now);
	dvd[now]=(ch[p[now]].size()==1||gup[p[now]])?dvd[p[now]]:p[now];
	for(int e:ch[now]){
		dfn(e);
		ans[now]=max(ans[now],ans[e]+1);
	}
}

void solve(){
	cin >> n >> m;
	for(int i=1;i<=n;i++)ch[i].clear();
	dep[0]=p[1]=gup[0]=0;
	ch[0].push_back(1);
	for(int i=2;i<=n;i++){
		cin >> p[i];
		ch[p[i]].push_back(i);
	}
	dfs(1);
	for(int i=1;i<=n;i++)sort(ch[i].begin(),ch[i].end(),cmp);
	dfn(1);
//	for(int i=1;i<=n;i++){
//		cout<<i<<endl<<p[i]<<" "<<dep[i]<<" "<<siz[i]<<" "<<dvd[i]<<" "<<gup[i]<<endl;
//		for(int e:ch[i])cout<<e<<" ";
//		cout<<endl;
//	}
//	for(int i=1;i<=n;i++)cout<<ans[i]<<" ";
//	cout<<endl;
	for(int i=n;i>=1;i--)ans[p[i]]+=ans[i];
//	for(int i=1;i<=n;i++)cout<<ans[i]<<" ";
//	cout<<endl;
	for(int i=n;i>=1;i--){
		if(!gup[i])continue;
		ans[1]+=max(0,dep[dvd[i]]-dep[1]+1-(dep[i]-dep[dvd[i]]));
//		cout<<i<<" "<<dep[dvd[i]]-dep[1]+1-(dep[i]-dep[dvd[i]])<<endl;
	}
	cout<<ans[1]<<endl;
	return;
}

signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin >> t;
	while(t--)solve();
}
