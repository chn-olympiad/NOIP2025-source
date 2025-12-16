#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
typedef long long ll;
ll n,m,ans,x[N],sy,sumxi,ans1;
struct node{
	ll xi,yi,hi;
}a[N];
bool aa=0,f=0;
bool cmp(node n1,node n2)
{
	if(n1.hi!=n2.hi)
	return n1.hi<n2.hi;
	else
	return n1.xi<n2.xi;
}
bool cmp2(int n1,int n2)
{
	return n1<n2;
}
void fun()
{
	ll mm=m;
	while(mm)
	{
		if(f==0)
		{
			if(mm<a[1].xi)
			break;
			if(mm>=a[1].xi)
			{
				ans1++;
				mm-=a[1].xi;
				f=1;
			}
			
		}
		else
		{
			if(mm<a[1].yi)
			break;
			if(mm>=a[1].yi)
			{
				ans1++;
				mm-=a[1].yi;
				f=0;
			}
		}
		
	}
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].xi>>a[i].yi;
		if(a[i].xi!=a[i].yi)
		aa=1;
		if(i>1)
		x[i-1]=a[i].xi;
		sumxi+=a[i].xi;
		a[i].hi=a[i].xi+a[i].yi;
	}
	if(n==1)
	{
		ans+=(m/a[1].hi)*2;
		if(m%a[1].hi>=a[1].xi)
		ans++;
		cout<<ans; 
		return 0;
	}
	if(aa==0)
	{
		sort(a+1,a+1+n,cmp);
		ans=m/a[1].xi;
		cout<<ans;
		return 0;
	}
	sort(a+1,a+1+n,cmp);
	sort(x+1,x+n,cmp2);
	sumxi-=a[1].xi;
	fun();
	ll sy=m;
	int f=0; 
	while(sy)
	{
		if(f==0)
		{
			if(sy-a[1].xi<sumxi)
			break;
			if(sy>=a[1].xi)
			{
				ans++;
				sy-=a[1].xi;
				f=1;
			}	
		}
		else
		{
			if(sy-a[1].yi<sumxi)
			break;
			if(sy>=a[1].yi)
			{
				ans++;
				sy-=a[1].yi;
				f=0;
			}
		}
	}
	if(f==0)
	x[n]=a[1].xi;
	if(f==1)
	x[n]=a[1].yi;
	for(int i=n;i>1;i--)
		if(x[i]<x[i-1])
			swap(x[i],x[i-1]);
	ll sum2=0,w=0; 
	for(int i=1;i<=n;i++)
	{
		sum2+=x[i];
		if(sum2>sy)
		w=i-1;
	}
	cout<<max(ans1,ans+w);
	return 0;
}
