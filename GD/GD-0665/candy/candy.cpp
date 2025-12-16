#include<bits/stdc++.h>
#define ll long long
using namespace std;
struct nd
{
	ll a,b;
	int pd=1;
}s[100010];
bool cmp(nd x,nd y)
{
	return x.a<y.a;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ll m;
	int n,miwz=0;
	cin>>n>>m;
	ll miz=1e18;
	for(int i=1;i<=n;i++)
	{
		cin>>s[i].a>>s[i].b;
		miz=min(miz,s[i].a+s[i].b);
		if(miz==s[i].a+s[i].b)miwz=i;
	}
	ll z=m%miz;
	if(z==0)cout<<2*(m/miz);
	else
	{
		int ans=0,ans1=2*(m/miz);
		sort(s+1,s+n+1,cmp);
		int js=0,wz=1;
		while(js<miz&&wz<=n)
		{
			if(wz!=miwz)
			{
				if(s[wz-1].b<=s[wz].a&&s[wz-1].pd%2==0&&s[wz].a+s[wz].b>s[wz-1].a+s[wz-1].b)
				{
					wz--;
					m-=s[wz].b;
					js+=s[wz].b;
					s[wz].pd++;
					ans++;
				}
				else
				{
					m-=s[wz].a;
					js+=s[wz].a;
					s[wz].pd++;
					ans++;
				}	
			}
			wz++;
		}
		ans+=2*(m/miz);
		z=m%miz;
		while(z>0)
		{
			z-=s[wz].a;
			if(z>=0)ans++;
			wz++;
		}
		cout<<max(ans1,ans);
	}
	
	
	
	return 0;
}

 
