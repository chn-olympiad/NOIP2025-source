#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,sma1=1e18,sma2=1e18,ans,x[100005];
struct node{
	int x,y;
}a[100005];
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		x[i]=a[i].x;
		sma1=min(sma1,a[i].x);
		sma2=min(sma2,a[i].x+a[i].y);
	}
	ans=m/sma2*2;
	sort(x+1,x+n+1);
	int sum=0;
	for(int i=1;i<=n;i++){
		sum+=x[i];
		ans=max(ans,(m-sum)/sma2*2+i);
	}
	cout<<ans;
	return 0;
}
/*
2 10
4 1
3 3

4
*/