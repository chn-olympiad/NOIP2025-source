#include <bits/stdc++.h>
using namespace std;

int n,m,p[5005],ro;


int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	
	int T;
	cin>>T;
	while(T--)
	{
		ro=0;
		cin>>n>>m;
		for(int i=2;i<=n;i++)
		{
			int a;
			cin>>a;
			if(a==1)
			{
				
			}
			else
			{
				p[a]++;
			}
		}
		int maxx=0;
		for(int i=1;i<=5004;i++)
		{
			if(p[i]!=0)ro++;
			if(p[i]>maxx)maxx=p[i];
			p[i]=0;
		}
		cout<<ro<<" "<<n-1<<" "<<maxx+2<<" "<<(ro)+(n-1)+(maxx+2)<<"\n";
	}
	return 0;
} 
