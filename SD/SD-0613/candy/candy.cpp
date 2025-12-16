#include<bits/stdc++.h>

#define int long long
using namespace std;
const int inf=1073741823,INF=4611686018427387903;
namespace WA90
{
	int n,m;
	int ans=0;
	int a[1000010],b[1000010];
	void mian()
	{
		int mn=INF;
		cin>>n>>m;
		for(int i=1;i<=n;++i)
		cin>>a[i]>>b[i],mn=min(mn,a[i]+b[i]);
		sort(a+1,a+1+n);
		for(int i=0;i<=n;++i)
		{
			if(i)a[i]+=a[i-1];
			ans=max(ans,i+(m-a[i])/mn*2);
		}
		cout<<ans<<endl;
	}
}
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	WA90::mian(); 
	return 0; 
}
//freopen
//goodbye OI!
