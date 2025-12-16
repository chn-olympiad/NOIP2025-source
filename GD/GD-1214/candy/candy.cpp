#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+10;
int n,tot;
ll m,x[N],y[N],t[N],mn=2e9,p;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		t[++tot]=x[i];
		if(x[i]+y[i]<mn)mn=x[i]+y[i],p=i;
		else if(x[i]+y[i]==mn&&x[i]<x[p])p=i;
	}sort(t+1,t+1+tot);
	ll ans=0,now=0;
		now+=t[i];
		ll k=(m-now)/mn;
		ans=max(ans,k*2+i);
	}cout<<ans;
	return 0;
}
