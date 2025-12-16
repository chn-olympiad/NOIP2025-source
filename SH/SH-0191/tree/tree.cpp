#include<bits/stdc++.h> 
using namespace std;
#define iny long long
const int N=1e4+10;
int n,m,fa[N],maxx[N],cnt[N];
vector<int>v[N];
int dfs(int x){
	if(v[x].size()==0){
		maxx[x]=cnt[fa[x]];
		cnt[fa[x]]++;
		if(maxx[x]==0)return 1;
		else return 0;
	}
	int ret=0;
	for(int i=0;i<v[x].size();i++){
		int y=v[x][i];
		ret+=dfs(y);
		maxx[x]=max(maxx[y]+1,maxx[x]);
	}
	return ret+maxx[x]+1;
}
int p[N],ans;
vector<bitset<30> >bl(30);
int calc(int x){
	int ret=0;
	bl[x][p[x]]=1;
	for(int i=0;i<v[x].size();i++){
		int y=v[x][i];
		ret+=calc(y);
		bl[x]|=bl[y];
	}
	for(int i=0;i<=n;i++){
		if(bl[x][i]==0){
			return ret+i;
		}
	}
}
int tt=0;
void dfss(int now){
	//if(now<=8)cout<<now<<endl;
	if(++tt>=1000000)return ;
	if(now==n+1){
		for(int i=1;i<=n;i++)maxx[i]=0,bl[i]=0;
		ans=max(ans,calc(1));
		return;
	}
	for(int i=0;i<n;i++){
		p[n-now+1]=i;
		dfss(now+1);
		p[n-now+1]=0;
	}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int t;cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			v[i].clear();
		}
		memset(cnt,0,sizeof cnt);
		for(int i=2;i<=n;i++){
			cin>>fa[i];
			v[fa[i]].push_back(i);
		}
		if(n<=10){
			for(int i=1;i<=n;i++)p[i]=0;
			ans=0;
			tt=0;
			dfss(1);
			cout<<ans<<endl;
			continue;
		}
		cout<<dfs(1)<<endl;
//		for(int i=1;i<=n;i++){
//			cout<<maxx[i]<<endl; 
//		}
//		return 0;
	}
	return 0;
}
