#include<bits/stdc++.h>
using namespace std;
const int N = 2e5+5;
typedef long long ll;
/*
priority_queue<int,vector<int>,greater<int> > q[3];
priority_queue<int> p[3];
*/
ll n,m;
struct Node{
	int x,y;
}a[N];
inline bool cmp(Node x,Node y){
	return x.x<y.x;
}
inline void solve(){
	cin>>n>>m;
	ll id=n,mx=9e18,res=0,ans=0;
	for(int i=1;i<=n;i++) cin>>a[i].x>>a[i].y;
	sort(a+1,a+1+n,cmp);
	for(int i=1;i<=n;i++){
		if(mx>=a[i].x+a[i].y) mx=a[i].x+a[i].y,id=i;
	}
	for(int i=1;i<id;i++){
		ll tres=res;
		ll k=m%(a[id].x+a[id].y);
		tres+=2*(m/(a[id].x+a[id].y));
		if(a[id].y>a[i].x) k=k+a[id].y-a[i].x;
		if(k>=a[id].x) tres++;
		ans=max(ans,tres);
		m-=a[i].x;
		if(m<0){
			cout<<ans<<'\n';
			return ;
		}
		res++; 
	}
	ll k=m%(a[id].x+a[id].y);
	res+=2*(m/(a[id].x+a[id].y));
	if(a[id].y>a[id+1].x) k=k+a[id].y-a[id+1].x;
	if(k>=a[id].x) res++;
	ans=max(ans,res);
	cout<<ans<<'\n';
/*	int tot=1,res=0;
	memset(dp,0x3f,sizeof dp);
	for(int i=1;i<=n;i++) dp[i][1][1]=x[i];
	for(int i=1;i<=n;i++){
		for(int j=1;j<=i*2;j++){
			for(int k=1;k<i;k++){
				dp[i][j][j&1]=min(dp[i][j][j&1],dp[k][j-1][(j-1)&1]+((j&1)?x[i]:y[i]));
			}
		}
	}
	for(int j=1;j<=n*2;j++){
		for(int i=1;i<=n;i++){
			if(dp[i][j][j&1]<=m) res=max(res,j);
		}
	}
	cout<<res<<'\n'; */
/*
	while(m){
		pair<int,int> t=q[tot];
		q[tot].pop();
		int val=t.first,id=t.second;
		if(!vis[id]){
			m-=val;
			res++;
			vis[id]=tot;
			tot++; tot%=2;
		}else{
			if(vis[id]==1){
				if(q[1].top().first+val<x[id]){
					vis[id]=2;
					q.push(val):
				}
			}else{
			
			}
		}
	}
*/

}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	solve();
	return 0;
}