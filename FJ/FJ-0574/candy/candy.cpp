#include<bits/stdc++.h>
using namespace std;
int n;
long long ans,x,y;
long double m;
struct s
{
	long double d;
	bool op;
} a[200005];
bool cmp(struct s q,struct s h) {return q.d<h.d;}
int main()
{
	
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++) 
	{
		cin>>x>>y;
		a[i].d=x;
		a[i].op=0;
		a[i+n].d=(x+y)*1.0/2;
		a[i+n].op=1;
	}
	sort(a+1,a+n*2+1,cmp);
	n*=2;
	for(int i=1;i<=n;i++)
	{
//		cout<<a[i].op<<" "<<a[i].d<<" "<<m<<" "<<ans<<"+\n";
		if(m>=a[i].d) 
		{
			m-=a[i].d;
			ans++;
			if(a[i].op&&m>=a[i].d)
			{
				long long jj=floor(m/a[i].d);
				if(jj&1) jj--;
				ans+=jj;
				m-=jj*a[i].d;
			}
			if(m==0.0) break;
		}
	}
	cout<<ans;
	return 0;
}
