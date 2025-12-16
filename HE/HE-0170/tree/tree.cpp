#include<bits/stdc++.h>
using namespace std;
long long n,t,m,anss;
struct js{
	long long num,f,c;
	bool s;
}tre[8100];
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	tre[1].c=0;
	tre[1].num=1;
	while(t--)
	{
		cin>>n>>m;anss=0;
		long long ans[8100]={ };
		long long d[8100]={},maxf[8100]={ };
		for(int i=1;i<=n;i++)tre[tre[i].f].s=0;
		for(int i=2;i<=n;i++)
		{
			cin>>tre[i].f;
			tre[i].num=i;tre[tre[i].f].s=1;
		}
		for(int i=n;i>=1;i--)
		{
			if(tre[i].s!=1)
			{
				d[tre[i].num]+=d[tre[i].f];
				d[tre[i].f]++;
			}
			else
			{
				d[tre[i].num]=maxf[tre[i].num]+1;
			}
			
			if(maxf[tre[i].f]<d[tre[i].num])maxf[tre[i].f]=d[tre[i].num];
		}
		for(int i=n;i>=1;i--)
		{
			if(tre[i].s!=1)
			{
				if(d[tre[i].num]!=0)ans[tre[i].num]=0;
				else ans[tre[i].num]=1;
			}
			else
			{
				ans[tre[i].num]=d[tre[i].num]+1;
			}
		}
		for(int i=1;i<=n;i++)
		{
			anss+=ans[tre[i].num];
//			cout<<ans[tre[i].num]<<" ";
		}
//		cout<<endl;
//		for(int i=1;i<=n;i++)
//		{
//			cout<<d[tre[i].num]<<" ";
//		}
		cout<<anss<<endl;
	}
	return 0; 
}
