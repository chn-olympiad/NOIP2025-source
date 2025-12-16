#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
int a[N],p,q,id;
signed main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,m,minn=1e18,ans;
	cin>>n>>m;
	for(int i=1,x;i<=n;i++) cin>>a[i]>>x,minn=min(minn,a[i]+x);
	ans=m/minn*2;m%=minn;
	sort(a+1,a+n+1);
	for(int i=1;i<=n;i++){
		if(a[i]<=m) m-=a[i],ans++;
		else if(i<n&&a[i]+a[i+1]<=minn) m+=minn-a[i]-a[i+1],i++;
	}
	cout<<ans;
	return 0;
}
/*
4 10
1 7
2 6
3 5
4 4
*/