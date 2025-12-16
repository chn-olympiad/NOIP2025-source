#include<bits/stdc++.h>
#define int long long
using namespace std;
const int M= 2e5+5;
const int inf = 0x3f3f3f3f3f3f3f3f;
int n,m,x[M],y[M],mn=inf,ans;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		mn=min(mn,x[i]+y[i]);
	}
	sort(x+1,x+1+n);
	ans=m/mn*2;
	for(int i=1;i<=n;i++){
		x[i]=x[i-1]+x[i];
		if(x[i]>m)break;
		ans=max(ans,(m-x[i])/mn*2+i);
	}
	cout<<ans;
}
