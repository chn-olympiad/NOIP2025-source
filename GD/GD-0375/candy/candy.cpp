#include<bits/stdc++.h>
using namespace std;
long long n,m,ans,m1,ans1;
struct p{
	int x;
	int y;
	int s;
	int id;
} a[114514],b[114514];
bool cmp(p a1,p b1)
{
	if(a1.s==b1.s)
	return a1.x<b1.x;
	else
	return a1.s<b1.s;
}
bool cmp1(p a1,p b1)
{
	return a1.x<b1.x;
}
bool vis[114514];
int main()
{
	ifstream cin("candy.in");
	ofstream cout("candy.out");
	cin>>n>>m;
	m1=m;
	for(int i=1; i<=n; i++)
	{
		cin>>a[i].x>>a[i].y;
		a[i].id=i;
		a[i].s=a[i].x+a[i].y;
	}
	
	sort(a+1,a+1+n,cmp);	
	
	for(int i=1; i<=n; i++)
	b[i]=a[i];
	
	sort(a+1,a+1+n,cmp1);
	long long m2=0;
	long long ans3=0;
	for(int i=1; i<=n; i++)
	{
	    if(a[i].x<=max(b[1].y,b[1].x)){
		if(m1>=a[i].x) 
		{
		   int jgs=(m1-a[i].x)/b[1].s;
		   int gs=m1/b[1].s;
		   ans=max(ans,ans1+gs*2);	
	       if(jgs<gs)
	       {
		   	if(ans1+1+jgs*2>ans3)
		   	{
		   		ans3=ans1+1+jgs*2;
		   		m2=(m1-a[i].x)%b[1].s;
			}
			   else if(ans1+1+jgs*2==ans3)
			   m2=max(m2,(m1-a[i].x)%b[1].s);
		   }
		   ans1++,m1-=a[i].x;
		   vis[i]=1;
		}
	    else
	    break;    
		}
		else
		break;	
	}
	ans1=ans1+(m1/b[1].s)*2;
	ans=max(ans,ans1);
	for(int i=1; i<=n; i++)
	{
		if(vis[i])
		continue;
		if(m2>=a[i].x)
		ans3++,m2-=a[i].x;
		else
		break;
	}
	ans=max(ans,ans3);
	cout<<ans;
	cin.close();
	cout.close();
	return 0;
 } 
