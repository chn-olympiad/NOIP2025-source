#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=998244353;
//zheng

int c,t,n,m,a[1003],b[1003];
int ans,dp[2003];
priority_queue<pair<int,pair<int,int> > >q;
int work(){
	while(!q.empty()){
		q.pop();
	}
	int res=0;
	for(int i=1;i<=n;i++){
		long double sh_=a[i]/b[i];
		q.push(make_pair(sh_,make_pair(a[i],b[i])));
	}
	int cos_=m;
	while(!q.empty()){
		int u=q.top().second.first;
		int v=q.top().second.second;
		q.pop();
		if(cos_-v>=0){
			cos_-=v;
			res+=u;
		}else{
			if(v==1) break;
		}
	}
	return res;
}
void dfs(int x){
	if(x==n+1){
		memset(dp,0,sizeof(dp));
		for(int i=1;i<=n;i++){
			for(int j=m;j>=1;j--){
				if(j>=b[i]) dp[j]=max(dp[j],dp[j-b[i]]+a[i]);
			}
		}
		int tru_=work();
		if(tru_==dp[m]){
			ans++;
		}
		return ;
	}
	for(int i=1;i<=2;i++){
		b[x]=i;
		dfs(x+1);
	}
}

signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		dfs(1);
		cout<<ans<<"\n"; 
	}
	return 0;
}
