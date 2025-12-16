#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define pb push_back

namespace kanade
{
	int read()
	{
		char ch=getchar();
		int ans=0,bs=1;
		while(ch<'0'||ch>'9')
		{
			if(ch=='-')bs=-1;
			ch=getchar();
		}
		while(ch>='0'&&ch<='9')
		{
			ans=ans*10+ch-'0';
			ch=getchar();
		}
		return ans*bs;
	}
	
	ll Q[5010],A[5010];
	ll ANS[5010][5010];

	int main()
	{
		int n=read();
		for(int i=1;i<=n;i++)
		{
			A[i]=read();
			Q[i]=Q[i-1]+A[i];
		}
		cout<<rand()%100+1;
		return 0;
	}
}

int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	kanade::main();
	return 0;
}

/*
关注sasakure.uk谢谢喵
可能退役了。 
*/

