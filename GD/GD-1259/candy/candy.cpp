#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,m;
int a[200005],b[200005];
int s[200005];
int ans=0;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		b[i]+=a[i];
	}
	sort(a+1,a+n+1);
	sort(b+1,b+n+1);
	for(int i=0;i<=n;i++){
		s[i]=s[i-1]+a[i];
		ans=max(ans,i+((m-s[i])/b[1])*2);
	}
	cout<<ans;
	return 0;
}
