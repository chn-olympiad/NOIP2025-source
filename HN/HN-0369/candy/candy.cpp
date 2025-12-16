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

(08:30)started!
ok now let this be t1 code.

seems to be ez.
every candy is to be 2x or 2x+1.
2x:the min.
+1:sort.
then solved.
anyway next.
 
(09:04)uhh that is wrong.
but not important,to --min*2 and ++sort can solve.(if someone can realize what i'm saying?lol)
i solved.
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
int n,m,x[1000005];
void sol()
	{
	n=read();m=read();int minn=1e18,ans=0,anss=0;
	for(int i=1;i<=n;i++)
		{
		x[i]=read();int y=read();
		minn=min(minn,x[i]+y);	
		}
	int mm=m,cnt=m/minn;
	anss=ans=cnt*2;mm%=minn;
	sort(x+1,x+n+1);
	for(int i=1;i<=n;i++)
		{
		//cout<<x[i]<<' ';
		if(x[i]<=mm)ans++,mm-=x[i];
		else 
			{
			int now=(x[i]-mm+minn-1)/minn;
			if(cnt>=now){cnt-=now;ans-=now*2-1;mm+=minn*now-x[i];}
			else break;
			}
		anss=max(anss,ans);
		}
	cout<<anss<<'\n';
	return;
	}
signed main()
	{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int t=1;
	while(t--)sol();
	return 0;
	}
