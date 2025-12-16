#include<iostream>
#include<algorithm>
using namespace std;

int n,m,ans,w=1e9,s=0;

struct candy
{
	int x,y;
	double a;
}c[100005];

bool cmp(candy q,candy s){
	return q.a<s.a;
}

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	
	for(int i=1;i<=n;i++)
	{
		cin >> c[i].x >> c[i].y ;
		c[i].a = (c[i].x + c[i].y)/2.0;
	}
	
	sort(c+1,c+n+1,cmp);
	
	double t=c[1].a;
	for(int i=2;i<=n;i++)
	{
		if(c[i].x<t)
		{
			ans++;
			s=max(s,c[i].x);
			if(m-c[i].x>=0) m-=c[i].x;
		}
		if(c[i].x>=t) w=min(w,c[i].x);
	}
	while(m>=0)
	{
		if(m-2*t>=0)
		{
			m-=2*t;
			ans+=2;
		}
		else break;
	}
	if(m-w>=0)
	{
		m-=w;
		ans++;
	}
	if(m-c[1].x>=0)
	{
		m-=c[1].x;
		ans++;
	}
	if(m+s-2*t>=0)
	{
		m=m+s-2*t;
		ans++;
	}
	cout<<ans;
	return 0;
}
