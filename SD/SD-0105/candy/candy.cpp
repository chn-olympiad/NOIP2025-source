#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=1e5+10;
int n,x[N],y[N];
ll m,ans,mn=9e18;
int main(){
	freopen("candy.in","r",stdin),freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>x[i]>>y[i],mn=min(mn,0ll+x[i]+y[i]);
	sort(x+1,x+1+n);
	ans=m/mn*2;
	for(int i=1;i<=n;i++){
		m-=x[i];
		if(m<0)break;
		ans=max(ans,m/mn*2+i);
	}
	return cout<<ans,0;
}
