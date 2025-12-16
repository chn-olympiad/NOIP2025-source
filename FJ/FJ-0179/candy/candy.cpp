#include<bits/stdc++.h>
using namespace std;
long long n,m,a[100010],b[100010],mn=1000000000000000000,sum=0,ans;
int main()
{
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[i]>>b[i],mn=min(mn,a[i]+b[i]);
	sort(a+1,a+n+1);
	ans=m/mn*2;
	for(int i=1;i<=n;i++)sum+=a[i],ans=max(ans,(m-sum)/mn*2+i);
	cout<<ans<<'\n';
	return 0;
}
