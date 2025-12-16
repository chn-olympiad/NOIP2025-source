#include<bits/stdc++.h>
#define endl '\n'
#define pb push_back
#define mkp make_pair
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
//value
const int mod=1e9+7;
const int inf=2147483647;
const int N=8005;
int n,m;
int cnt[N],cnt1[N],tmp[N],fa[N],ans;
map<int,int>mp[N];
vector<int>g[N];


//function
void check(){
	queue<int>q;
	int res=0;
	for(int i=1;i<=n;i++)cnt1[i]=cnt[i];
	for(int i=1;i<=n;i++){
		if(cnt1[i]==0)q.push(i);
		mp[i][tmp[i]]=1;
	}
	while(!q.empty()){
		int t=q.front();
		q.pop();
		for(int i=0;i<=n;i++){
			if(mp[t][i]==0){
				res+=i;
				break;
			}
		}
		for(int i=0;i<=n;i++){
			if(mp[t][i]==1)mp[fa[t]][i]=1;
		}
		if(t==1)continue;
		cnt1[fa[t]]--;
		if(cnt1[fa[t]]==0)q.push(fa[t]);
	}
	ans=max(ans,res);
}
void dfs1(int id){
	if(id==n+1){
		for(int i=0;i<=n;i++)mp[i].clear();
		check();
		return;
	}
	for(int i=0;i<n;i++){
		tmp[id]=i;
		dfs1(id+1);
	}
}
void solve(){
	cin>>n>>m;
	ans=0;
	for(int i=2;i<=n;i++)cin>>fa[i];
	for(int i=1;i<=n;i++)cnt[i]=0;
	for(int i=2;i<=n;i++)cnt[fa[i]]++;
	for(int i=1;i<=n;i++)g[i].clear();
	for(int i=1;i<=n;i++)g[fa[i]].push_back(i);
	dfs1(1);
	cout<<ans<<endl;
}


int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	
	//爆搜预计得分只有8pts，我真谢谢你ccf 
	
	int t;
	cin>>t;
	while(t--)solve();
	
	
	
	return 0;
} 
