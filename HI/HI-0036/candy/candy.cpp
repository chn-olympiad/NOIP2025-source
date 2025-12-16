#include<bits/stdc++.h>
using namespace std;
long long n,m,ans,mins=1e9+10,minsx=1e9+10,k;
struct node{
	long long x,y,sum;
}w[100100];
bool f1=true,f2=true;
bool cmp(node a,node b)
{
	return a.x<b.x;
}
bool cmp1(node a,node b)
{
	return a.sum<b.sum;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout); 
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>w[i].x>>w[i].y;
		if(w[i].x+w[i].y<=mins) mins=w[i].x+w[i].y,minsx=min(minsx,w[i].x);
		w[i].sum=w[i].x+w[i].y;
		if(w[i].x!=w[i].y)
		f1=false;
		if(w[i].x<w[i].y)
		f2=false;
	}
	if(f1==true)
	{
		sort(w+1,w+n+1,cmp);
		ans=m/w[1].x;
	}
	else if(f2==true)
	{
		sort(w+1,w+n+1,cmp);
		ans=(m/mins)*2;
		m-=mins*(ans/2);
		for(int i=1;i<=n;i++)
		{
			if(m>w[i].x&&w[i].x<minsx)
			ans++,m-=w[i].x;
			else break;
		}
	}
	else if(!f1&&!f2)
	{
		sort(w+1,w+n+1,cmp);
		for(int i=1;i<=n;i++)
		{
			if(m>=w[i].x&&w[i].x<=mins/2)
			ans++,m-=w[i].x,k=i;
			else break;
		}
		if(m/mins<(m+w[k].x)/mins) m+=w[k].x,ans--;
		ans+=(m/mins)*2; 
	}
	cout<<ans;
	return 0;
}


