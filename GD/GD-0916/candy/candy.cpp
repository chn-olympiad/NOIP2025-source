#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+5;

int n;
ll ans,m,res=1e18;

struct Node{
	ll x,y;//x奇数次价格，y偶
}tg[N];//tg[i] : 第 i 种糖果 

bool cmp(Node a,Node b)
{
	return a.x<b.x;
}

bool check()
{
	ll xx=0,cnt=0;
	if(n>=3)
	{
		for(int i=1;i<=n;i++)
		{
			xx+=tg[i].x;
			if(xx>res)
			{
				xx-=tg[i].x;
				break;
			}
			cnt++;
		}
		if(cnt>=3) return true;
		else return false;
	}
	else return false;
}

int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>tg[i].x>>tg[i].y;
		ll he=tg[i].x+tg[i].y;
		if(res>he)
		{
			res=he;
		}
	}
	sort(tg+1,tg+n+1,cmp);
	ans+=((m/res)*2);
	m%=res;
	int k=1;
	if(check())
	{
		ans-=2;
		m+=res;
		while(m>=tg[k].x && k<=n)
	    {
		    ans++;
		    m-=tg[k].x;
		    k++;
	    }
	    ans+=((m/res)*2);
	    m%=res;
	}
	else
	{
		while(m>=tg[k].x && k<=n)
	    {
		    ans++;
		    m-=tg[k].x;
		    k++;
	    }
	}
	cout<<ans<<"\n";
	return 0;
}
