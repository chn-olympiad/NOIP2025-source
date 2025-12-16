#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+5;
ll u[N],f[N],a[N],ans,m,n,t;
vector<ll> v[N];
void Tree(ll x,ll fa)
{
	a[x]=1;
	if(v[x].size()==0)
	{
		f[x]=0;
		t++;
		return;
	}
	ll maxv=0;
	for(auto i:v[x])
	{
		Tree(i,x);
		a[x]+=a[i];
		maxv=max(maxv,f[i]);
		f[x]+=f[i];
	}
	if(t!=0)ans++;
	ans+=f[x];
	f[x]=maxv+1+t;
	maxv=0;
	t=0;
	//cout<<x<<" "<<a[x]<<" "<<f[x]<<" "<<ans<<endl;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	cin>>T;
	while(T--)
	{
		ans=0;
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++)
		{
			f[i]=0;
			a[i]=0;
			v[i].clear();
		}
		for(int i=1;i<n;i++)
		{
			scanf("%lld",&u[i]);
			v[u[i]].push_back(i+1);
		}
		Tree(1,0);
		printf("%lld\n",ans+f[1]);
	}
	return 0;
}
/*
	//freopen("tree.in","r",stdin);
	//freopen("tree.out","w",stdout);
	zuo hou hu fen zhong fa biao yi xia mei jiang gan yan
	zhen de zuo hong wen le
	xiang xiang zuo chu di yi ti zhi hou yi fen dou pian bu dao le qwq
	hai shi deng gao er you ji hui le zai lai ba 5555
	fang qi zheng zha,dan shi hao e
	huan ying guan zhu wo de luo gu hao UID:wang le
*/
