#include<bits/stdc++.h>
using namespace std;
const long long INF=0x3f3f3f3f3f3f3f3f;
const int MN=50005;
int n,q,Q[MN],fr,ba;
long long a[MN],s[MN],b[MN],ans[MN],tans[35][MN];
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++)
		scanf("%lld",a+i),s[i]=s[i-1]+a[i];
	for(int t=1;t<=n&&t<=32;t++)
	{
		for(int i=1;i+t-1<=n;i++)
			b[i]=s[i+t-1]-s[i-1];
		fr=1,ba=0;
		for(int i=1;i<=n;i++)
		{
			if(i+t-1<=n)
			{
				while(fr<=ba&&b[Q[ba]]<b[i])
					ba--;
				Q[++ba]=i;
			}
			if(Q[fr]+t-1<i)
				fr++;
			tans[t][i]=b[Q[fr]];
		}
	}
	scanf("%d",&q);
	while(q--)
	{
		int L,R;
		scanf("%d%d",&L,&R);
		for(int i=1;i<=n;i++)
			ans[i]=-INF;
		for(int t=L;t<=R;t++)
		{
			if(t<=32)
			{
				for(int i=1;i<=n;i++)
					ans[i]=max(ans[i],tans[t][i]);
				continue;
			}
			for(int i=1;i+t-1<=n;i++)
				b[i]=s[i+t-1]-s[i-1];
			fr=1,ba=0;
			for(int i=1;i<=n;i++)
			{
				if(i+t-1<=n)
				{
					while(fr<=ba&&b[Q[ba]]<b[i])
						ba--;
					Q[++ba]=i;
				}
				if(Q[fr]+t-1<i)
					fr++;
				ans[i]=max(ans[i],b[Q[fr]]);
			}
		}
		unsigned long long res=0;
		for(int i=1;i<=n;i++)
			res^=i*ans[i];
		printf("%llu\n",res);
	}
	return 0;
}