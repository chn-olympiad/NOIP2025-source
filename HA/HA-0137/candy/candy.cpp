#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int n;
ll m;
struct node
{
	ll x,y;
	node(){}
	node(ll a,ll b):x(a),y(b){}
	bool operator<(const node &w)const
	{
		return (x+y)<(w.x+w.y);
	}
} a[(int)1e5+5];
ll f[(int)1e5+5];
int maxn=2e8;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>n>>m;
	bool flag=1;
	for(int i=1; i<=n; i++)
	{
		int x,y;
		cin>>x>>y;
		a[i]= node(x,y);
		flag&=(x==y);
	}
	if(n==1)
	{
		// ll res=m>>1;
		int x=a[1].x;
		int y=a[1].y;
		ll res=m/(x+y);
		if(res*(x+y)==m)
		{
			cout<<res*2<<'\n';
		}
		else
		{
			int delt=m-(res*(x+y));
			cout<<res*2+(delt>=x)<<'\n';
		}
	}
	else if(flag==1&&n*m<=maxn&&m<=int(1e5))
	{
		for(int i=1; i<=n; i++)
		{
			for(int j=a[i].x; j<=m; j++)
			{
				f[j]=max(f[j],f[j-a[i].x]+1);
			}
		}
		cout<<f[m]<<'\n';
	}
	else if(n<=2)
	{
		ll ans=-1;
		for(int i=1;i<=2;i++)
		{
			int x=a[i].x;
			int y=a[i].y;
			ll res=m/(x+y);
			if(res*(x+y)==m)
			{
				// cout<<res*2<<endl;
				ans=max(ans,res*2);
			}
			else
			{
				int delt=m-(res*(x+y));
				// cout<<<<endl;
				ans=max(ans,ll(res*2+(delt>=x)));
			}
		}
		cout<<ans<<'\n';
	}
	else
	{
		sort(a+1,a+1+n);
		ll num=m/(a[1].x+a[1].y);
		ll res=m-(a[1].x+a[1].y)*num;
		// cout<<a[1].x<<" "<<a[1].y<<endl;
		num=num*2;
		sort(a+1,a+1+n,[&](const node& p,const node& z){
			return p.x<z.x;
		});
		for(int i=1;i<=n;i++)
		{
			if(res<a[i].x)
			{
				break;
			}
			num++;
			res-=a[i].x;
			// cout<<a[i].x<<endl;
		}
		cout<<num<<'\n';
	}
	return 0;
}
//g++ candy.cpp -std=c++14 -O2 -Wall -Wextra -static -o candy.exe
/*
2 10
4 1
3 3

4
*/
/*
3 15
1 7
2 3
3 1

8
*/
