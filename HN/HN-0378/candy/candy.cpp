#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=2e5+5;
int n,m,id[N],x[N],y[N],cp=1e18;
bool cmp(int a,int b){
	return x[a]<x[b];
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		cp=min(cp,x[i]+y[i]);
		id[i]=i;
	}
	sort(id+1,id+1+n,cmp);
	int ans=(m/cp)*2;
	for(int i=1;i<=n;i++){
		m-=x[id[i]];
		if(m<0) break;
		ans=max(ans,i+(m/cp)*2);
	}
	cout<<ans;
	return 0;
}