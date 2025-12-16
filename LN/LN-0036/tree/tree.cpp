#include<bits/stdc++.h>
#define int long long
using namespace std;
int fa[8010];
int siz[8010],siz1[8010];
int dep[8010];
int ans=0;
int n,m;
vector<int> son[8010];
void get_siz(int x){
	if(siz1[x]!=0) return;
	int ans=1;
	if(siz[x]==0){
		siz1[x]=1;
		return;
	}
	else{
		for(int i=0;i<son[x].size();i++){
			get_siz(son[x][i]);
			ans+=siz1[son[x][i]];
		}
	}
	siz1[x]=ans;
	return;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int t;
	cin>>t;
	while(t--){
		for(int i=0;i<=8000;i++){
			son[i]=vector<int>{};
		}
		//son=vector<int>[8010];
		memset(siz,0,sizeof(siz));
		memset(siz1,0,sizeof(siz1));
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>fa[i];
			son[fa[i]].push_back(i);
			siz[fa[i]]++;
		}
		dep[1]=0;
		for(int i=2;i<=n;i++){
			dep[i]=dep[fa[i]]+1;
		}
		get_siz(1);
		//cout<<siz1[2]<<'\n';
		for(int i=1;i<=n;i++){
			//if(son[i].size()+1==siz1[i] and siz1[i]!=1) ans++;
			int ans1=0;
			int tot=0;
			for(int j=0;j<son[i].size();j++){
				ans1=max(ans1,siz1[son[i][j]]);
				if(siz1[son[i][j]]==1) tot++;
				//cout<<son[i][j]<<" "<<siz1[son[i][j]]<<'\n';
			}
			if(ans1!=0) ans+=ans1+tot+1;
			//cout<<i<<" "<<ans1<<'\n';
		}
		cout<<ans<<'\n';
		ans=0;
	}
	return 0;
}