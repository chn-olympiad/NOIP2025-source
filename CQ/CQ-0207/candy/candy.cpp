/*
2 10
4 1
3 3
*/
/*#include<bits/stdc++.h>
using namespace std;
int main()
{
	freopen("candy3.in","r",stdin);
//	freopen("candy.out","w",stdout);
	int n,m;
	cin>>n>>m;
	long long a[10100],b[10100],sum[10100];
	a[0]=1000000005,sum[0]=1000000005;
	long long ans=0,t=0,summ=0,anss=0,book=0,p,w=0,x=0,y;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i]>>b[i];
		sum[i]=a[i]+b[i];
		if(sum[i]<sum[i-1])
		{
			ans=i;
			y=a[i];
		}
		//if(a[i]<a[i-1]) t=i;
	}
	sort(a,a+n+2);
	//a[0]=0;
	//cout<<a[0]<<" "<<a[1]<<" "<<a[2];
	for(int i=1;i<=n;i++)
	{
		anss=anss+a[i];
		if(a[i]==a[ans])
			w=1;
		if(anss<=b[ans])
		{
			book=i;
			x=anss;
			
			break;
		}w=0;
	}
	m=m-x;
	cout<<x<<endl;
	cout<<w<<endl;
	cout<<m<<endl;
	if(w==1) book-=1,m+=y;
	cout<<m<<endl<<book<<endl;
	if(m%sum[ans]==0)
	{
		t=m/sum[ans]*2+book;
	}
	else
	{
		if(m%sum[ans]>b[ans])
			t=m/sum[ans]*2+book;
		else
		{
			t=m/sum[ans]*2+book;
		}
	}
	cout<<t;
	return 0;
}
*/
#include<bits/stdc++.h>
using namespace std;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,m,t,p;
	long long a[10100],b[10100];
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i]>>b[i];
	}
	if(n==1)
	{
		t=m/(a[1]+b[1])*2;
		if(a[1]<=m%(a[1]+b[1]))
			t+=1;
		cout<<t;
		return 0;
	}
	if(n==2)
	{
		int maxx=max(a[1],a[2]);
		int minn=min(a[1],a[2]);
		int sum=min((a[1]+b[1]),(a[2]+b[2]));
		t=m/sum*2,p=m%sum;
		if(minn<=p)
			t+=1,p-=minn;
		if(maxx<=p)
			t+=1;
		cout<<t;
		return 0;
	}
	sort(a,a+n+1);
	t=m/a[1];
	cout<<t;
	return 0;
}
