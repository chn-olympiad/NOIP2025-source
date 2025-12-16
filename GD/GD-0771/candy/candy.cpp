#include <bits/stdc++.h>
using namespace std;
#define int long long

inline int read()
{
	int x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9')
	{
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9')
	{
		x=x*10+c-'0';
		c=getchar();
	}
	return x*f;
}
const int N=1e5+10;
struct node{
	int x,y,id,id2;
}; 
node a[N];
bool cmp1(node a,node b)
{
	return a.x+a.y<b.x+b.y;
}
vector<node>v;
bool cmp2(node a,node b)
{
	return a.x<b.x;
}
bool st[N];
void solve()
{
	int n=read(),m=read();
	bool flag=true;
	for(int i=1;i<=n;i++)
	{
		a[i].x=read(),a[i].y=read();
		a[i].id=i;
		v.push_back({a[i].x+a[i].y,2,a[i].id});
		if(a[i].x!=a[i].y)flag=false;
	}
	sort(a+1,a+1+n,cmp2);
	if(flag){
		int ans=m/a[1].x;
		cout<<ans;
		return ;
	}
	int ans=0;
	for(int i=1;i<n;i+=2)v.push_back({a[i].x+a[i+1].x,1,a[i].id,a[i+1].id});
	sort(v.begin(),v.end(),cmp2);
	for(int i=0;i<v.size();i++)
	{
	//	cout<<ans<<"YY\n";
	//	cout<<v[i].x<<" "<<v[i].id<<"\n";
		if(v[i].y==1)
		{
			if(m<v[i].x)
			{
		//		cout<<v[i].x<<"Y\n"; 
				break;
			}
			m-=v[i].x;
			st[v[i].id]=st[v[i].id2]=1;
			ans+=2;
		}
		else
		{
			if(m<v[i].x)
			{
				break;
			}
			ans+=(m/v[i].x)*2;
			m%=v[i].x;
		} 
	}
	v.clear();
	for(int i=1;i<=n;i++)
	{
		if(st[a[i].id])v.push_back({a[i].y});
		else v.push_back({a[i].x,1,a[i].id});
	}
	//cout<<ans<<"\n"<<m<<"\n";
	sort(v.begin(),v.end(),cmp2);
//	puts("");
//	cout<<m<<"\n";
	for(int i=0;i<v.size();i++)
	{
	//	cout<<v[i].x<<" "<<v[i].id<<"\n";
//		cout<<st[v[i].id]<<"\n";
		if(m<v[i].x)break;
		ans++;
		m-=v[i].x;
	}
	cout<<ans;
}
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int t=1;
	while(t--)solve();
	return 0;
}
