#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
#define sp system("pause")
using namespace std;
const int maxn=5010,mod=998244353;
int n,m,ans;
int a[maxn],b[maxn],c[maxn],d[maxn],aa[maxn],bb[maxn];
bool cmp(int x,int y)
{
	if(a[x]*b[y]!=a[y]*b[x]) return a[x]*b[y]>a[y]*b[x];
	return a[x]>a[y];
}
bool check()
{
	for(int i=1;i<=n;i++) c[i]=i;
	sort(c+1,c+n+1,cmp);
	for(int i=1;i<=n;i++) aa[i]=a[c[i]],bb[i]=b[c[i]];//,cout<<aa[i]<<' '<<bb[i]<<endl;
//	cout<<endl;
	for(int i=1;i<=n;i++) d[i]=d[i-1]+bb[i];
	int rest=m,lst=0;
	vector<int> ar;
	for(int i=1;i<=n;i++)
		if(rest>=bb[i])
		{
			rest-=bb[i];
			if(bb[i]==1) ar.push_back(i);
		}
		else if(bb[i]==2&&!lst) lst=i;
	if(!lst) return 1;
	if(ar.size()>=2&&aa[ar[ar.size()-1]]+aa[ar[ar.size()-2]]<aa[lst]) return 0;
	return 1;
}
void dfs(int nw)
{
	if(nw==n)
	{
		ans+=check();
		return;
	}
	b[nw]=1,dfs(nw+1);
	b[nw]=2,dfs(nw+1);
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int idx,t;
	cin>>idx>>t;
	while(t--)
	{
		cin>>n>>m,ans=0;
		bool flag=0;
		for(int i=1;i<=n;i++) cin>>a[i],flag&=(a[i]==a[1]);
//		sp;
//		if(flag)
//		{
//			int ans=1ll;
//			for(int i=1;i<=n;i++) ans=ans*2%mod;
//			cout<<ans<<endl;
//			continue;
//		}
		n++,a[n]=0,b[n]=1,dfs(1),cout<<ans%mod<<endl;
//		n++,sort(a+1,a+n+1,cmp);
//		for(int )
	}
	return 0;
}
/*
0 1
3 2
1 3 5
*/
