#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+10;
int n,m,v[3][N],ans,vis[N],minn=1e18+10,dp[N];
map<int,int> mdp; 
bool flaga=1;
void dfs(int pos,int sum){
	for(int i=1;i<=n;i++){
		int kind=(vis[i]==0 ? 1:2);
		if(sum+v[kind][i]<=m){
			ans=max(ans,pos);
			vis[i]=1-vis[i];
			dfs(pos+1,sum+v[kind][i]);
		}
	}
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		scanf("%lld %lld",&v[1][i],&v[2][i]);
		minn=min(minn,v[1][i]);
		if(v[1][i]!=v[2][i]){
			flaga=0;
		}
	}
	if(n<=10){
		//s1
		dfs(1,0);	
		cout<<ans;
	}else if(flaga){
		//A
		cout<<m/minn;
	}else if(m<=1e5){
		for(int i=1;i<=n;i++){
			for(int j=m;j>=0;j--){
				int sum=0;
				for(int k=0;;k++){
					if(k==0)	sum=0;
					else sum+=(k%2==1?v[1][i]:v[2][i]);
					if(j+sum>m)	break;
					dp[j+sum]=max(dp[j]+k,dp[j+sum]);
					ans=max(ans,dp[j+sum]);
				}
			}
		}
		cout<<ans;
	}else{
		for(int i=1;i<=n;i++){
			for(int j=m;j>=0;j--){
				int sum=0;
				for(int k=0;;k++){
					//cout<<k<<endl;
					if(k==0)	sum=0;
					else sum+=(k%2==1?v[1][i]:v[2][i]);
					if(j+sum>m)	break;
					mdp[j+sum]=max(mdp[j]+k,mdp[j+sum]);
					ans=max(ans,mdp[j+sum]);
				}
			}
		}
		cout<<ans;
	}
	
	
/*
4
8
33

*/
	
	return 0;
}
