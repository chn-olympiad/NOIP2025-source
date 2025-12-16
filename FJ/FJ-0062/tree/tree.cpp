#include<bits/stdc++.h>
using namespace std;
int dp[8005],dx[8008],zy[8008];
int a[8008];
int T,n,m;
int ans;
vector<int>bian[8008];
void dfs(int wz,int fa){
	dp[wz]=dp[fa]+1;
	dx[wz]=1;
	for(auto nwz:bian[wz]){
		dfs(nwz,wz);
		dx[wz]+=dx[nwz];
	}
	return ;
}
int dl[805][8008];
void Dfs(int wz){
	zy[wz]=1;
	int sd=dp[wz];
	dl[sd][0]=0;
	for(auto nwz:bian[wz]){
		Dfs(nwz);
		dl[sd][++dl[sd][0]]=zy[nwz];
	}
	if(dl[sd][0]==0)return ;
	sort(dl[sd]+1,dl[sd]+dl[sd][0]);
	int k=0;
	zy[wz]+=dl[sd][1];
	int pd=0;
	for(auto nwz:bian[wz]){
		if(pd==0&&zy[nwz]==dl[sd][1]){
			pd=1;
			continue;
		}
		k+=dx[nwz];
	}
	zy[wz]+=k;
	return ;
}
int rd[100005];
int mq[8008];
void ddfs(int cs){
	if(cs==n+1){
		
		return ;
	}
	for(int i=0;i<n;i++){
		if(rd[cs]!=0&&i==0)continue;
		mq[cs]=i;
		ddfs(cs+1);
	}
	return ;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)bian[i].clear(),zy[i]=0;
		for(int i=2;i<=n;i++){
			cin>>a[i];
			rd[a[i]]++;
			bian[a[i]].push_back(i);
		}
		dfs(1,0);
//		ddfs(1);
//		cout<<ans<<'\n';
//		continue;
		Dfs(1);
		cout<<zy[1]<<'\n';
	}
	return 0;
}
