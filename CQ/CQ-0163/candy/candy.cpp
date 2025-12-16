#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define pb push_back 
#define pli pair<ll,int>
#define mkp make_pair
#define fi first
#define se second

namespace kanade
{
	ll read()
	{
		char ch=getchar();
		ll ans=0,bs=1;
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
	
	priority_queue<int,vector<int>,greater<int>>q;
	int A[100010],B[1000010];
	
	
	
	int main()
	{
		ll n=read(),m=read(),ans=0,minn=1e18,p=0;
		for(int i=1;i<=n;i++)	
		{
			int a=read(),b=read();
			A[i]=a,B[i]=b;
			if(a+b<minn)
			{
				minn=a+b;
				p=i;
			}
		}
		ll zt=(m%minn>=A[p]),st=m,sum=m/minn*2+(m%minn>=A[p]);
		ans=m/minn*2+(m%minn>=A[p]);
		m=m%minn-(m%minn>=A[p])*A[p];
		for(int i=1;i<=n;i++)
		{
			if(i!=p)q.push(A[i]);
		}
		//cout<<ans<<'\n';
		st=m;
		ll maxn=ans;
		while(q.size()&&sum)
		{
			st+=(zt?A[p]:B[p]);
			//if(st<q.top())break;
			sum--,ans--;
			while(q.size()&&st>=q.top())
			{
				ans++;
				st-=q.top();
				q.pop();
			}
			maxn=max(ans,maxn);
			zt^=1;
		}
		cout<<maxn<<'\n';
		return 0;
	}	
}

int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	kanade::main();
	return 0;
} 

/*
¹Ø×¢sasakure.ukÐ»Ð»ß÷ 
*/
