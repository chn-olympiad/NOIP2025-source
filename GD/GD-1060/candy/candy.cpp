#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,x,y,a[100010],s[100010];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	int mi=1e18;
	for(int i=1;i<=n;i++){
		cin>>x>>y;
		a[i]=x;
		mi=min(mi,x+y);
	}
	sort(a+1,a+n+1);
	int ans=m/mi*2;
	for(int i=1;i<=n;i++){
		s[i]=s[i-1]+a[i];
		if(m<s[i])break;
		ans=max(ans,i+((m-s[i])/mi*2));
	}
	cout<<ans;
}
