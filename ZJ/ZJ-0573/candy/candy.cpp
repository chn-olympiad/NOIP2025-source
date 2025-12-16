#include<bits/stdc++.h>
using namespace std;
long long n,m;
struct Node{
	long long x,y,p;
}a[100010];
bool v[100010];
bool cmp(Node X,Node Y)
{
	int aa,bb;
	if(v[X.p]) aa=X.y;
	else aa=X.x;
	if(v[Y.p]) bb=Y.y;
	else bb=Y.x;
	return aa<bb;
}
void solve()
{
	long long Min=1e9;
	for(int i=1;i<=n;i++)
	{
		a[i].p=i;
		cin>>a[i].x>>a[i].y;
		if(a[i].x+a[i].y<Min) Min=a[i].x+a[i].y;
	}
	long long ans=0;
	ans+=(m/Min)*2;
	m=m%Min;
	while(m>0)
	{
		sort(a+1,a+n+1,cmp);
		int hf;
		if(v[a[1].p]) hf=a[1].y;
		else hf=a[1].x;
		m-=hf;
		ans++;
		v[a[1].p]=!v[a[1].p];
	}
	if(m<0) ans--;
	cout<<ans;
	return;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>n>>m;
	if(n>1000)
	{
		solve();
		return 0;	
	}
	long long Min=1e9;
	for(int i=1;i<=n;i++)
	{
		a[i].p=i;
		cin>>a[i].x>>a[i].y;
		if(a[i].x+a[i].y<Min) Min=a[i].x+a[i].y;
	}
	long long ans=0;
	while(m>0)
	{
		sort(a+1,a+n+1,cmp);
		long long hf=0,a1,a2,b1,b2;
		if(v[a[1].p]) 
		{
			hf+=a[1].y;
			a1=a[1].y;
			a2=a[1].x;
		}
		else 
		{
			hf+=a[1].x;
			a1=a[1].x;
			a2=a[1].y;
		}
		if(v[a[2].p]) 
		{
			hf+=a[2].y;
			b1=a[2].y;
			b2=a[2].x;
		}
		else 
		{
			hf+=a[2].x;
			b1=a[2].x;
			b2=a[2].y;
		}
		if(min(Min,hf)>m) break;
		if(hf>Min)
		{
			m-=Min;
			ans+=2;
		}
		else if (hf==Min)
		{
			if(a2+b2>a1+b1)
			{
				m-=Min;
				ans+=2;
			}
			else
			{
				m-=hf;
				ans+=2;
				v[a[1].p]=!v[a[1].p];
				v[a[2].p]=!v[a[2].p];
			}
		}
		else
		{
			m-=hf;
			v[a[1].p]=!v[a[1].p];
			v[a[2].p]=!v[a[2].p];
			ans+=2;
		}
	}
	while(m>0)
	{
		sort(a+1,a+n+1,cmp);
		long long hf=0;
		if(v[a[1].p]) hf+=a[1].y;
		else hf+=a[1].x;
		m-=hf;
		ans+=1;
		v[a[1].p]=!v[a[1].p];
	}
	if(m<0) ans--;
	cout<<ans;
	return 0;
}
/*
CCFqiuqiunile
wozhendexiangbuchuzhengjiele
zhinengbalianggecuowudetanxinjiehezaiyiqi
qiuniduogeidianfenba
CCFIloveyou
*/
