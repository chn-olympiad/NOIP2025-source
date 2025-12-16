#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int MAXN=2e5+5;
ll n,m;
ll minn=1e18,ans;
ll x[MAXN],y[MAXN];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		minn=min(minn,x[i]+y[i]);
	}
	sort(x+1,x+n+1);
	int res=0;
	for(int i=0;i<=n;i++){
		res+=x[i];
		if(m<res) break;
		ans=max(ans,i+(m-res)/minn*2);
	}
	cout<<ans;
	return 0;	
} 
