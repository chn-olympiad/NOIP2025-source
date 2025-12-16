#include <bits/stdc++.h>
using namespace std;

int t,n,m;

struct edge{
	int fa;
	int son;
	int id;
	bool q=0;
	bool fff=0;
};

int main()
{
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);

	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);

	cin>>t;
	while(t--)
	{
		int x=0,ans=0;
		cin>>n>>m;
		edge a[10000];
		a[1].id=1;
		for(int i=1;i<=n;i++)
		{
			a[i].id=i;
			a[i].fa=0;
			a[i].son=0;
		}
		for(int i=2;i<=n;i++)
		{
			cin>>a[i].fa;
			a[a[i].fa].son++;
		}
		for(int i=1;i<=n;i++)
		{
			if(a[i].son==0)
			{
				a[i].q=1;
				x++;
				a[i].son=1;
			}
			else
				a[i].son=0;
		}
		for(int i=n;i>1;i--)
			a[a[i].fa].son+=a[i].son;
		for(int i=n;i>1;i--)
			if(a[i].q==1)
				a[i].son=0;
		for(int i=1;i<=n;i++)
		{
			if(a[i].son>0){
				
				ans+=a[i].son+1;
			}
			else
			{
				if(a[i].son==0&&a[a[i].fa].fff==0)
				{
					ans++;
					a[a[i].fa].fff=1;
				}
			}
		}
		
		/*for(int i=1;i<=n;i++)
		{
			cout<<i<<" "<<a[i].son<<endl;
		}*/
		
		cout<<ans<<endl;
		
	}


	return 0;
}


