#include<iostream>
#include<cstdio>
using namespace std;
#define ll long long
ll twq,n,m;
class mytree
{
public:
	ll fa;
	ll son[8006];
	ll snum=0;
}t[8006];

int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>twq;
	while(twq--)
	{
		cin>>n>>m;
		for(int i=2;i<=n;i++)
		{
			ll fat;
			cin>>fat;
			t[fat].son[t[fat].snum]=i;
			t[fat].snum++;
		}
		if(m==1)
		{
			cout<<n+1<<endl;
		}
		else
		{
			ll ans=0;
			ll maxx=0;
			for(int i=2;i<=t[1].snum;i++)
			{
				ans+=t[t[1].son[i]].snum;
				ans+=2;
				if(t[t[1].son[i]].snum+2>=maxx)
				{
					maxx=t[t[1].son[i]].snum+2;
				}
			}
			ans+=maxx;
			cout<<ans<<endl;
		}
		for(int i=1;i<=n;i++)
		{
			t[i].snum=0;
		}
	}
}
/*
4746
8000
5473
4749
4746
*/
