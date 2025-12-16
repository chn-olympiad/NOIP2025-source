#include<bits/stdc++.h>
using namespace std;
const int R=1e5+5;
long long m;
int n,a[R][2],ans=0,b[R];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i][1]>>a[i][2];
	}
	if(n==1)
	{
		int cc=1;
		while(m>=a[1][cc])
		{
			if(cc%2!=0)
			{
				m-=a[1][cc];
				cc=2;
				ans++;
			}
			else
			{
				m-=a[1][cc];
				cc=1;
				ans++;
			}
		}
		cout<<ans;
	}
	else
	{
		if(n==2)
		{
			int w,ww,s=1,v=1;
			w=a[1][1]+a[1][2];
			ww=a[2][1]+a[2][2];
			if(ww<w)	s=2;
			while(m>=a[s][v])
			{
				if(v%2!=0)
				{
					m-=a[s][v];
					v=2;
					ans++;
				}
				else
				{
					m-=a[s][v];
					v=1;
					ans++;
				}
			}
			if(m>a[3-s][1])
			{
				ans++;
			}
			cout<<ans;
			ans=0;
		}
		else
		{
			if(a[1][1]==a[1][2])
			{
				int uu=1e6;
				for(int i=1;i<=n;i++)
				{
					uu=min(uu,a[i][1]);
				}
				ans=m/uu;
				cout<<ans;			
			}
			else
			{
				int cv,num,nb=0;
				cv=a[1][1]+a[1][2];
				for(int i=1;i<=n;i++)
				{
					if(a[i][1]+a[i][2]<cv)	
					{
						cv=a[i][1]+a[i][2];
						b[i]=a[i][1];
					}
				}
				sort(b+1,b+1+n);
				if(m%cv==0)
				{
					num=cv;
					ans=m/cv*2-2;
					for(int i=1;i<=n;i++)
					{
						if(num>b[i])
						{
							num-=b[i];
							nb++;
						}
					}
					ans=max(ans+2,ans+nb);
				}
				else
				{
					ans=m/cv*2;
					num=m%cv;
					for(int i=1;i<=n;i++)
					{
						if(num>b[i])
						{
							num-=b[i];
							ans++;
						}
					}
				}
				cout<<ans;
			}
		}
	}
	
	return 0;
}
