#include <bits/stdc++.h>
using namespace std;
const int MAXN=1e5+5;
int t,n,m,a,num[MAXN],ans,nm,flag[105][105];//fk ccf
vector<int>lb[MAXN];
void cal(int now){
	for(int i=0;i<=n+1;i++){
		flag[now][i]=0;
	}
	flag[now][num[now]]=1;
	for(int i=0;i<lb[now].size();i++){
		cal(lb[now][i]);
		for(int j=0;j<=n+1;j++){
			flag[now][j]|=flag[lb[now][i]][j];
		}
	}
	for(int i=0;i<=n+1;i++){
		if(flag[now][i]==0){
			ans+=i;
			break;
		}
	}
}
void dfs(int now){
	if(now==n+1){
		cal(1);
		nm=max(nm,ans);
		ans=0;
		return ;
	}
	for(int i=0;i<=n;i++){
		num[now]=i;
		dfs(now+1);
	}
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
    cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			lb[i].clear();
		}
		for(int i=2;i<=n;i++){
			cin>>a;
			lb[a].push_back(i);
		}
		dfs(1);
		cout<<nm<<'\n';
	}
	return 0;
}
