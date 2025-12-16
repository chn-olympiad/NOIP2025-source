#include <bits/stdc++.h>
#define iinf 0x3f3f3f3f
#define linf 0x3f3f3f3f3f3f3f3fll
#define i64 long long
#define u64 unsigned long long
#define prs " \n"
using namespace std;
const int N=1e5+10;
int n;
i64 m,v[N][2],ans,anp,vt=linf,vp;
i64 vb[N],mb,ans1;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>v[i][0]>>v[i][1];
		vb[i]=v[i][0];
		if(vt>v[i][0]+v[i][1])
			vt=v[i][0]+v[i][1],vp=i;
	}
	sort(vb+1,vb+n+1);
	for(int i=1;i<=n;i++)
	{
		mb=m-anp;
		ans=i-1;
		ans+=mb/vt*2ll;
		mb%=vt;
		ans+=(mb>=vb[i]);
		ans1=max(ans1,ans);
		anp+=vb[i];
	}
	cout<<ans1<<'\n';
	return 0;
}

