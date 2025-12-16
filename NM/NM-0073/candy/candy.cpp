#include<bits/stdc++.h>
using namespace std;
int x[100010],y[100010],z[100010];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	long long n,m,ans=0;
	int minn=INT_MAX,mm,xx,t,l,a=INT_MAX,i,p=1;
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		scanf("%d%d",&x[i],&y[i]);
		z[i]=x[i]+y[i];
		if(z[i]<minn) xx=x[i],mm=i,minn=z[i];
		if(z[i]==minn&&x[i]<xx) xx=x[i],mm=i;
	}
	t=y[1],y[1]=y[mm],y[mm]=t; 
	t=x[1],x[1]=x[mm],x[mm]=t;
	t=z[1],z[1]=z[mm],z[mm]=t;  
	for(int i=2;i<=n;i++)
		for(int j=i+1;j<=n;j++)
			if(x[j]<x[i])
			{
				t=y[j],y[j]=y[i],y[i]=t; 
				t=x[j],x[j]=x[i],x[i]=t;  
			}
	if(x[2]>x[1]) 
	{
		l=x[1];
		ans+=m/z[1]*2;
		m=m-m/z[1]*z[1];
		if(m>=l) ans+=1;
	}
	else
	{
		for(i=2;i<=n;i+=2)
		{
			if(n-i+1>=2)
			{
				if(x[i]+x[i+1]<z[1]) 
				{
					m=m-x[i]-x[i+1];
					ans+=2;
					a=min(a,y[i]);
					a=min(a,y[i+1]);
				}
				else if(x[i]<x[1]&&x[i]<a) 
				{
					l=x[i];
					ans+=m/z[1]*2;
					m=m-m/z[1]*z[1];
					if(m>=l) ans+=1;
					break;
				}
				else if(x[1]<x[i]&&x[1]<a)
				{
					l=x[1];
					ans+=m/z[1]*2;
					m=m-m/z[1]*z[1];
					if(m>=l) ans+=1;
					break;
				}
				else
				{
					l=a;
					ans+=m/z[1]*2;
					m=m-m/z[1]*z[1];
					if(m>=l) ans+=1;
					break;
				}
			}
			else
			{
				if(x[i]<x[1]&&x[i]<a) 
				{
					l=x[i];
					ans+=m/z[1]*2;
					m=m-m/z[1]*z[1];
					if(m>=l) ans+=1;
					break;
				}
				else if(x[1]<x[i]&&x[1]<a)
				{
					l=x[1];
					ans+=m/z[1]*2;
					m=m-m/z[1]*z[1];
					if(m>=l) ans+=1;
					break;
				}
				else
				{
					l=a;
					ans+=m/z[1]*2;
					m=m-m/z[1]*z[1];
					if(m>=l) ans+=1;
					break;
				}
			}
		} 
		l=x[1];
		ans+=m/z[1]*2;
		m=m-m/z[1]*z[1];
		if(m>=l) m-=l,ans+=1;  
		if(m>=a) ans+=1;
		while(m-x[1]+x[i-p]-y[1]>0)
			p++,ans+=1;
	}         
	cout<<ans; 
	return 0;                                                                                                                                                                                                
}
