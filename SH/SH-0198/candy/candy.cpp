#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll a[100010],b[100010],s[100010],minn=1e18,tmp,tmpb,ans;
struct noab
{
	ll a,b;
}c[100010];
bool cmp(noab pt1,noab pt2)
{
	return pt1.a<pt2.a;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;
	ll m;
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>c[i].a>>c[i].b;
		s[i]=c[i].a+c[i].b;
		if(minn>=s[i])
		{
			if(minn>s[i])
			{
				minn=s[i];
				tmp=c[i].a;
				tmpb=c[i].b;
			}
			else
			{
				if(a[i]<tmp)
				{
					tmp=c[i].a;
					tmpb=c[i].b;
				}
			}
			
		}
	}
	ll miab=min(tmp,tmpb);
//	cout<<tmp<<"|"<<tmpb<<endl;
//	cout<<"miab:"<<miab<<endl;
//	cout<<"minn:"<<minn<<endl;
	sort(c+1,c+n+1,cmp);
	for(int i=1;i<=n;i++)
	{
		if(c[i].a<=miab&&m>=c[i].a)
		{
			ans++;
			m-=c[i].a;
			//cout<<c[i].a<<" ";
			c[i].a=c[i].b;
		}
	}
	sort(c+1,c+n+1,cmp);
	for(int i=1;i+1<=n;i++)
	{
		if(m>=c[i].a+c[i+1].a&&c[i].a+c[i+1].a<=minn)
		{
			ans++;
			//cout<<c[i].a<<" ";
			m-=c[i].a;
			c[i].a=c[i].b;
		}
	}
	ll t=m/minn;
	m-=t*minn;
	ans+=2*t;
	//cout<<" ["<<minn<<"] ";
	for(int i=1;i<=n;i++)
	{
		if(m>=c[i].a)
		{
			ans++;
			m-=c[i].a;
			//cout<<c[i].a<<" ";
		}
	}
	cout<<ans;
	return 0;	
} 
