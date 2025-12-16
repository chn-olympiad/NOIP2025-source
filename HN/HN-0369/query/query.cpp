/*
(08:08)
Will the lost be back?
I'm HN-S01226.
at last time I think I will be AFO.
but I'm back.
(躲得过初一，躲不过十五？lol)

yesterday i got a super petal in florr.
according to rp balance,i think i will be AFO because of noip2025.

by the way,wish i succeed!

(08:18)let me just play for fun.
//freopen feropen mian slove AKIOI
//freopen(".in","r",stdout);
don't laugh!i experienced every thing of them in %you competition.
i promise Gen AI will not be used.(NM-S00251 LOL)
至于这个应该没人看到，因为是机器判卷。
已完成今日下次一定大学习。
左右两边的同学都像初一的？被单调队列了。
if chinese turns to kunjinkao...
not important.(08:27)

(08:51)ok now let this be t4 code.
 
how so difficult?go to t1.
*/
#include<bits/stdc++.h>
using namespace std;
#define int long long
int read()
	{
	int x=0,f=1;char c=getchar();
	for(;c<'0'||c>'9';c=getchar())if(c=='-')f=-1;
	for(;c>='0'&&c<='9';c=getchar())x=(x<<1)+(x<<3)+(c^48);
	return x*f;
	}
int n,m,a[1005],ans[1005];
void sol()
	{
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i];
	cin>>m;
	while(m--)
		{
		int l,r;cin>>l>>r;memset(ans,0,sizeof ans);
		for(int i=l;i<=r;i++)
			{
			int now=0;
			for(int j=1;j<=i;j++)now+=a[j];
			for(int j=1;j+i-1<=n;j++)
				{
				for(int k=j;k<=j+i-1;k++)ans[k]=max(ans[k],now);
				now+=a[j+i]-a[j];
				}
			}
		unsigned long long anss=0;
		for(int i=1;i<=n;i++)
			{
			anss^=(unsigned long long)ans[i]*i;	
			}
		cout<<anss<<'\n';
;		}
	return;
	}
signed main()
	{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int t=1;
	while(t--)sol();
	return 0;
	}
