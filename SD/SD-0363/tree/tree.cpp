#include<bits/stdc++.h>
using namespace std;
int a[10000];
int f[10000][3];
int z[10000];
int h,n,ans;
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while(t)
	{
		ans=0;
		t--;
		memset(z,-1,sizeof(z));
		memset(f,0,sizeof(f));
		memset(a,0,sizeof(a));
		cin>>n>>h;
		f[1][1]=1;
		f[1][2]=0;
		for(int i=2;i<=n;i++)
		{
			cin>>f[i][1];
			f[i][2]=f[f[i][1]][2]+1;
			z[f[i][1]]=i;
		}
		for(int i=h;i>=0;i--)
		{
			int zg=0,zd=100000000;
			for(int j=1;j<=n;j++)
			{
				if(f[j][2]==i)
				{
					if(z[j]==-1)
					{
						bool flag=1;
						for(int k=1;k<=n;k++)
						{
							if(f[k][1]==f[j][1]&&z[k]!=-1)
							{
								flag=0;
								break;
							 } 
						}
						if(flag)
						{
//							cout<<"***"<<j<<" "; 
							a[j]=a[f[j][1]];
							a[f[j][1]]+=1;
						}
						else
						{
							a[j]=0;
						}
					}
					else
					{
						for(int k=1;k<=n;k++)
						{
							if(f[k][1]==j)
							{
								a[j]=max(a[j],a[k]+1);
							}
						}
					}
				}
			}
		}
		for(int i=1;i<=n;i++)
		{
//			cout<<a[i]<<" "<<z[i]<<" "<<f[i][1]<<" "<<f[i][2]<<endl;
			if(a[i]!=0&&z[i]==-1)
			{
				continue;
			}
			ans+=(a[i]+1);
		}
		cout<<ans<<endl;
	}
	return 0;
}
