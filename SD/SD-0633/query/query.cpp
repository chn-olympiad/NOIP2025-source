#include<bits/stdc++.h>
using namespace std;
typedef unsigned long long ULL;
typedef long long LL;
const int N=5e4+10;
int n;
LL t[N],qx[N];
int lowbit(int x)
{
	return x&-x;
}
void add(int u,int k)
{
	for(int i=u;i<=n;i+=lowbit(i))
		t[i]+=k;
}
LL find(int u)
{
	LL res=0;
	for(int i=u;i;i-=lowbit(i))
		res+=t[i];
	return res;
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;++i)
	{
		int x;
		scanf("%d",&x);
		add(i,x);
	}
	int q;
	scanf("%d",&q);
	while(q--)
	{
		int a,b;
		scanf("%d %d",&a,&b);
		for(int i=1;i<=n;++i)
			qx[i]=-1e10;
		for(int l=a;l<=b;++l)
			for(int i=1;i<=n;++i)
				for(int j=max(i-l+1,1);j<=min(i,n-l+1);++j)
				{
					int r=j+l-1;
					int qz=find(r)-find(j-1);
					qx[i]=qz>qx[i]?qz:qx[i];
				}
		ULL ans=0;
		for(int i=1;i<=n;++i)
			ans^=(i*qx[i]);
		cout<<ans<<"\n";
	}
	return 0;
}
