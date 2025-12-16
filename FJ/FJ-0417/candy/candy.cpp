#include<bits/stdc++.h>
using namespace std;
int a[100000][3];int b[100000];long long int n,m,mi=100000000000,mia;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		int x,y;
		cin>>x>>y;
		a[i][1]=x;
		a[i][2]=y;
		if(x+y<=mi)
		{
			mi=x+y;
			mia=i;
		}
	}
	memset(b,0,sizeof(b));
	long long int ans=0;
	int ck=1;
	while(m>0)
	{
		if(ck==ans)
		{
			break;
		}
		else
		{
			ck=ans;
		}
		if(m-mi>=0)
		{
			m-=mi;
			ans+=2;	
		}
		else
		{
			for(int i=1;i<=n;i++)
			{
				if(b[i]==0)
				{
					if(a[i][1]<=m)
					{
						ans++;
						m-=a[i][1];
					}
					b[i]=1;	
				}
				else
				{
					if(a[i][2]<=m)
					{
						ans++;
						m-=a[i][2];
					}
					b[i]=0;
				}
			}
		}
	}
	cout<<ans;
	return 0;
}

