#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=8003;
vector<ll>v[N];
ll a[N],b[N],f[N][N];
ll n,m,k,q,mx=-1e9,ans,tmp,cnt,sum,tot,opt,l,r,mid,x,y,z,w;
void dfs(ll x){
	b[x]|=(1<<a[x]);
	for(ll i:v[x]){
		dfs(i),b[x]|=b[i];
	}
	for(ll i=0;i<n;i++){
		if(!((b[x]>>i)&1)){
			sum+=i;break;
		}
	}
}
void go(ll d){
//	cout<<d<<" ";
	if(d>n){
		for(ll i=1;i<=n;i++)b[i]=0;
		sum=0,dfs(1),ans=max(ans,sum);return;
	}
	for(ll i=0;i<=n-1;i++)a[d]=i,go(d+1);
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin.tie(0),cout.tie(0),ios::sync_with_stdio(0);
	cin>>q;
	while(q--){
		cin>>n>>m,ans=0;
		for(ll i=1;i<=n;i++)v[i].clear();
		for(ll i=2;i<=n;i++)cin>>x,v[x].push_back(i);
		go(1);
		cout<<ans<<"\n";
	} 
	return 0;
}
/*
5
7 2
1 1 2 2 2 3
7 2
1 1 2 2 2 3
7 2
1 1 2 2 2 3
7 2
1 1 2 2 2 3
7 2
1 1 2 2 2 3
5
13 12
1 1 3 4 5 5 7 7 9 9 6 12
13 12
1 2 2 2 3 5 4 4 3 4 3 4
13 12
1 1 2 2 3 3 4 1 9 10 1 12
13 12
1 2 1 3 3 6 6 7 8 9 10 10
13 12
1 1 2 2 5 4 6 6 8 9 9 12

*/
