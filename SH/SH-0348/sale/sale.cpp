#include<bits/stdc++.h>
using namespace std;
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c1,t1;
	cin>>c1>>t1;
	for(int dbe=0;dbe<t1;dbe++)
	{
		int n,m;//m小于等于2n-1 
		cin>>n>>m;
		int a[5005];
		double ratio[5005][3];
		int ans=0;//全部为1的时候 
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			
		}
		a[0]=0;
		sort(a,a+n+1);
		int b[5005];
		for(int i=n;i>0;i--)
		{
			ratio[n-i][1]=a[i];
			ratio[n-i][2]=a[i]/2;
			b[n-i]=a[i]; 
		}
		for(int i=0;i<=n;i++)
		{
			a[i]=b[i];
		}
		if(n==1)
		{
			cout<<"1"<<endl;
			return 0;
		}
		if(m==1)
		{
			cout<<pow(2,n)<<endl;
			return 0;
		}
		if(n==2)
		{
			ans=1;//11
			if(m==2)
			{
				//12
				if(a[2]/2>=a[1]&&a[2]>=a[1])
				{
					ans++;
				}
				//21
				if(a[1]/2>=a[2]&&a[1]>=a[2])
				{
					ans++;
				}
				//22
				if(a[1]/2>=a[2]/2&&a[1]>=a[2])
				{
					ans++;
				}
				if(a[1]/2<a[2]/2&&a[1]<a[2])
				{
					ans++;
				}
			}
			if(m==3)
			{
				ans+=2;//12 21
				//22
				if(a[1]/2>=a[2]/2&&a[1]>=a[2])
				{
					ans++;
				}
				if(a[1]/2<a[2]/2&&a[1]<a[2])
				{
					ans++;
				}
			}
			cout<<ans<<endl;
			continue;
		}
		//b代表a从大到小排列 
		if(n==3)
		{
			ans=1;//111
			if(m==2)
			{
				//112
				ans++;
				//121
				if(b[2]<=b[1]+b[3]) ans++;
				//122
				ans++;
				//211
				if(b[1]/2>=b[2]+b[3])
				{
					ans++;
				}
				else if(b[2]+b[3]>b[1])
				{
					ans++;
				}
				//212
				if(b[2]<b[1]/2) ans++;
				//221
				if(b[3]<b[1]/2) ans++;
				//222
				ans++;
				cout<<ans<<endl;
				continue;
			}
			if(m==3)
			{
				//112
				ans++;
				//121
				if(b[2]/2>b[3]) ans++;
				//122
				ans++;
				//211
				if(b[1]/2>b[3]) ans++;
				//212
				ans++;
				//221
				ans++;
				//222
				ans++;
				cout<<ans<<endl;
				continue;
			}
			if(m==4)
			{
				//112
				ans++;
				//121
				ans++;
				//122
				ans++;
				//211
				ans++;
				//212
				ans++;
				//221
				if(a[2]/2>a[3]) ans++;
				//222
				ans++;
				cout<<ans<<endl;
				continue;
			}
			if(m==5)
			{
				cout<<8<<endl;
				continue;
			}
		}
		if(n==4)
		{
			ans=1;//1111
			if(m==2)
			{
				//1112
				ans++;
				//1121 1122
				ans+=2;
				//1211
				if(a[2]/2>a[4]) ans++;
				//1212
				ans++;
				//1221
				ans++;
				//1222
				ans++;
				//2111
				if(a[1]/2>a[4]) ans++;
				//2112
				ans++;
				//2121
				ans++;
				//2122
				ans++;
				//2211
				if(a[1]/2>a[3]&&a[2]/2>a[3]) ans++;
				//2212
				if(a[2]/2>a[3]) ans++;
				//2221
				if(a[2]/2>a[4]) ans++;
				//2222
				ans++;
				cout<<ans<<endl;
				continue;
			}
			if(m==3)
			{
				//1112 1121 1211 2111
				
				ans+=4;
				//1122
				ans++;
				//1212
				if(a[2]/2>a[3]) ans++;
				//1221
				if(a[2]/2>a[4]) ans++;
				//1222
				ans++;
				//2112
				if(a[1]/2>a[3]) ans++;
				//2121
				if(a[1]/2>a[4]) ans++;
				//2122
				ans++;
				//2211
				if(a[1]/2>a[4]) ans++;
				//2212
				ans++;
				//2221
				ans++;
				ans++;
				cout<<ans<<endl;
				continue;
			}
			if(m==4)
			{
				//1112
			}
			if(m==7)
			{
				cout<<16<<endl;
				continue;
			}
		}
		
	}
}
