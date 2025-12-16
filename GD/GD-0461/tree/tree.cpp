#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll t,n,m,dp[9000],s[9000],v[20][20],cnt,ans;
vector<ll>a[9000];
ll dfs(ll p){
	ll i,j,cnt=1,pan=1,mx=0;
	for(i=0;i<a[p].size();i++){
		cnt+=dfs(a[p][i]);
		mx=max(mx,dp[a[p][i]]);
		if(a[a[p][i]].size()>0) pan=0;
	}
	if(pan==1&&a[p].size()>0){
		dp[p]=cnt+1;
	} 
	else{
		dp[p]=mx+cnt;
	}
	return cnt;
}
void dfs1(ll p){
	ll i,j;
	v[p][s[p]]=1;
	for(i=0;i<a[p].size();i++){
        dfs1(a[p][i]);
        for(j=0;j<=n;j++) v[p][j]+=v[a[p][i]][j];
	}
	for(i=0;i<=n;i++) if(v[p][i]==0){
		cnt+=i;
		break;
	}
}
void f(ll k){
	ll i,j;
	if(k==n){
		//cout<<k<<endl;
		cnt=0;
		for(i=0;i<=n;i++) 
		for(j=1;j<=n;j++)v[j][i]=0;
		dfs1(1);
		ans=max(ans,cnt);
		return;
	}
	for(i=0;i<=n;i++) s[k+1]=i,f(k+1);
}
int main(){
	ll i,j,x;
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(i=1;i<=n;i++) a[i].clear();
		for(i=2;i<=n;i++){
			cin>>x;
			a[x].push_back(i);
		}
		if(n<=7){
			ans=0;
			f(0);
			cout<<ans<<"\n";
		}
		else{
		for(i=1;i<=n;i++) dp[i]=0;
		dfs(1);
		cout<<dp[1]<<"\n";
	    }
	}
}
