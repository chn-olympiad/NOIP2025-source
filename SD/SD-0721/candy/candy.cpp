#include<bits/stdc++.h>
using namespace std;
long long n,m,mn=1e14,sum,ans;
struct node{
	long long x,y;
}ta[100005];
bool cmp(node x,node y)
{
	return x.x<y.x;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>ta[i].x>>ta[i].y;
		mn=min(mn,ta[i].x+ta[i].y);
	}
	sort(ta+1,ta+n+1,cmp);
	ans=m/mn*2;
	for(int i=1;i<=n;i++)
	{
		sum+=ta[i].x;
		if(sum>m) break;
		ans=max(ans,i+(m-sum)/mn*2);
	}
	cout<<ans;
	return 0;
}
