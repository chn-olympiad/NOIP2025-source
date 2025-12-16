#include<iostream>
#include<cstdio>
#include<vector>
#include<cstring>

#define ll long long
using namespace std;
const int N=8000+10,M=10+10;

int n,m,x;
ll ans;
int cnt[N],num[N],dep[N];
bool f[M][M];
vector<int> v[N];

void DFS(int x,int p){
	dep[x]=dep[p]+1;
	for(const int &it:v[x]){
		DFS(it,x);
	}
}

void dfs(int x,int p){
	if(v[x].empty()){
		if(dep[x]==m){
			num[x]=cnt[p]++;
			if(!num[x]) ans++;
		}
		else{
			for(int i=1;i<=n;i++){
				if(dep[i]==dep[x]+1) num[x]=max(num[x],num[i]+2);
			}
		}
		return;
	}
	for(const int &it:v[x]){
		dfs(it,x);
		num[x]=max(num[x],num[it]+1);
	}
	ans+=num[x]+1;
}

ll calc(int x){
	f[x][num[x]]=true;
	if(v[x].empty()){
		if(!num[x]) return 1;
		return 0;
	}
	ll res=0;
	for(const int &it:v[x]){
		res+=calc(it);
		for(int i=0;i<n;i++) f[x][i]|=f[it][i];
	}
	ll t=0;
	for(int i=0;i<=n;i++){
		if(!f[x][i]){
			t=i;
			break;
		}
	}
	return res+t;
}

void DFS_sp(int now){
	if(now>n){
		memset(f,false,sizeof f);
		ans=max(ans,calc(1));
		return;
	}
	for(int i=0;i<n;i++){
		num[now]=i;
		DFS_sp(now+1);
	}
}

void solve(){
	dep[0]=-1;
	ans=0;
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++) v[i].clear(),num[i]=cnt[i]=0;
	for(int i=2;i<=n;i++){
		scanf("%d",&x);
		v[x].emplace_back(i);
	}
	if(n<=7){
		DFS_sp(1);
		printf("%lld\n",ans);
	}
	else{
		DFS(1,0);
		dfs(1,0);
		printf("%lld\n",ans);
	}
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T=1;
	scanf("%d",&T);
	while(T--) solve();
	return 0;
}
