#include <bits/stdc++.h>
using namespace std;
#define M 100005
#define ll long long

int n;
ll m;
ll v[M][2],vv[M],vvv[M];
bool vis[M];
ll ans;
void dfs(ll x,ll cnt){
	bool flag=true;
	ans=max(ans,cnt);
	for(int i=1;i<=n;i++){
		if(v[i][vis[i]]<=x){
			vis[i]=!vis[i];
			dfs(x-v[i][!vis[i]],cnt+1);
			vis[i]=!vis[i];
		}
	}
}
int main(void){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	bool flag=true;
	for(int i=1;i<=n;i++){
		cin>>v[i][0]>>v[i][1];
		vv[i]=v[i][0];
		vvv[i]=v[i][0]+v[i][1];
		if(v[i][0]!=v[i][1])flag=false;
	}
	if(flag){
		sort(vv+1,vv+1+n);
		cout<<m/vv[1];
	}else if(n<=20){
		dfs(m,0);
		cout<<ans;
	}else{
		sort(vv+1,vv+1+n);
		sort(vvv+1,vvv+1+n);
		int k=1;
		while(vv[k]+vv[k+1]<=vvv[1]&&m>=vv[k]&&k<=n){
			m-=vv[k],ans++,k++;
		}
		if(m>=vv[k]&&k<=n)ans=max(ans+2*(m/vvv[1]),ans+1+(2*((m-vv[k])/vvv[1])));
		else ans=ans+2*(m/vvv[1]);
		cout<<ans;
	}
	return 0;
}
/*
2 10
4 1
3 3
*/
