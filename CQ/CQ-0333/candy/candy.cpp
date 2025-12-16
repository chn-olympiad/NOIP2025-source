#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,t1,t2,ans,now,tot,a[100010],b[100010];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin.tie(0);
	cout.tie(0);
	ios::sync_with_stdio(false);
	cin>>n>>m;
	ans=1e12;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		ans=min(ans,a[i]+b[i]);
	}
	sort(a+1,a+1+n);
	for(int i=1;i<=n;i++){
		now+=a[i];
		tot=max(tot,(m-now)/ans*2+i);
	}
	tot=max(tot,m/ans*2);
	cout<<tot;
	return 0;
}

