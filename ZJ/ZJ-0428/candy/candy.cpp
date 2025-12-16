#include<bits/stdc++.h>
using namespace std;
#define ll long long
struct cd{
	ll a,b,sum;
}c[100005];
ll n,m,ans;
bool cmp(cd x,cd y)
{
	return x.sum<y.sum;
}
bool cmp2(cd x,cd y)
{
	return x.a<y.a;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>c[i].a>>c[i].b;
		c[i].sum=c[i].a+c[i].b;
	}
	sort(c+1,c+1+n,cmp);
	
	ll k=m/c[1].sum,p=c[1].sum;
	ans+=2*k;
	m=m%c[1].sum;
	sort(c+1,c+1+n,cmp2);
	//for(int i=1;i<=n;i++)
	//	cout<<c[i].a<<" "<<c[i].b<<"\n";
	bool q=0;
	ll tmp=1e18;
	for(int i=1;i<=n;i++)
	{
		if(m>=c[i].a)
		{
			//cout<<c[i].a<<endl;
			m-=c[i].a;
			ans++;
		}
		else
		{
			if(c[i+1].a+c[i].a<p&&k>=0)
			{
				//cout<<c[i].a<<" "<<c[i+1].a<<" "<<m<<endl;
				m+=p;m-=(c[i+1].a+c[i].a);
				//cout<<m<<endl;
				i++;k--;
			}
			//else break;
		}
	}
	cout<<ans;
	return 0;
}
//Haha,I killed T1 at 9:21,I'll ak noip.