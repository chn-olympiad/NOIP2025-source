#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=1e5+5;
ll n,m,ans,vis[N],cnt,l=1,cur;
struct stu{
	ll x,y,z;
	bool operator<(const stu &a){
		if(z==a.z){
			if(x==a.x) return y<a.y;
			return x<a.x;
		}
		return z<a.z;
	}
}d[N];
struct mouse{
	ll x,y;
	bool operator<(const mouse &a){
		if(x==a.x) return y<a.y;
		return x<a.x;
	}
}k[N];
void dfs(ll k,ll sum){
	if(sum>m){
		return ;
	}
	ans=max(ans,k);
	for(ll i=1;i<=n;i++){
		if(vis[i]==1){
			vis[i]=2;
			dfs(k+1,sum+d[i].x);
			vis[i]=1;
		}else{
			vis[i]=1;
			dfs(k+1,sum+d[i].y);
			vis[i]=2;
		}	
	}
	return ;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(ll i=1;i<=n;i++){
		cin>>d[i].x>>d[i].y;
		d[i].z=d[i].x+d[i].y;
		k[i].x=d[i].x;
		k[i].y=d[i].y;
		vis[i]=1;
	}
	if(n<=10&&m<=20){
		dfs(0,0);
		cout<<ans;
		return 0;	
	}
	sort(d+1,d+1+n);
	sort(k+1,k+1+n);
	ans+=m/d[1].z*2ll;
	cnt=m%d[1].z;
	while(cnt>=k[l].x){
		ans++;
		cnt-=k[l].x;
		l++;
	}
	cout<<max(ans,cur);
	return 0;
}
