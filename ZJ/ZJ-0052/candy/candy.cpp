#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int n;
ll m,ans,sum;
int a[100005],b[100005],mn=2e9;
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i]>>b[i];
		mn=min(mn,a[i]+b[i]);
	}
	sort(a+1,a+1+n);
	for(int i=0;i<=n;i++)
	{
		sum+=a[i];
		if(sum<=m) ans=max(ans,i+(m-sum)/mn*2);
	}
	cout<<ans<<"\n";
}