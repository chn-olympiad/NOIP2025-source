#include<bits/stdc++.h>
using namespace std;
int j[100003];
int o[100003];
int jj[100000];
int kk[100000];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int m,n,s=0;
	int t=0,k=0,a=0;
	cin>>n>>m;
	for(int i=0;i<n;i++)
	{
		cin>>j[i]>>o[i];
	}
	if(n==1)
	{
		if(m%(j[0]+o[0])>=j[0])
		{
			s++;
		}
		s+=(m/(j[0]+o[0]))*2;
		cout<<s;
	}
	else if(n==2)
	{
		t=j[0]+o[0];
		k=j[1]+o[1];
		if(t<=k)
		{
			s+=(m/t)*2;
			m-=(t*s)/2;
			if(m>=j[0]||m>=j[1]) 
			{
				s++;
			}
		}
		else
		{
			s+=(m/k)*2;
			m-=(k*s)/2;
			if(m>=j[0]||m>=j[1]) 
			{
				s++;
			}
		}
		cout<<s;
	}
	else 
	{
		for(int i=0;i<n;i++)
		{
			jj[i]=j[i]+o[i];
			kk[i]=j[i];
		}
		for(int i=0;i<n;i++)
		{
			for(int u=0;u<n;u++)
			{
				if(jj[i]<jj[u])
				{
					swap(jj[i],jj[u]);
				}
				if(kk[i]<kk[u])
				{
					swap(kk[i],kk[u]);
				}
			}
		}
		if(m>=jj[0])
		{
			s+=(m/jj[0])*2;
			m-=(jj[0]*s)/2;
			a=m;
			for(int i=0;i<a;i++)
			{
				if(m>=kk[i])
				{
					m-=kk[i];
					s++;
				}
			}
		}
		
		cout<<s;
	}
	return 0;
}
