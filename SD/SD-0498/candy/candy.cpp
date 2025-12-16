#include <bits/stdc++.h>
using namespace std;
#define ll long long
int n;
struct
{
	ll f;
	ll s;
	ll fs;
	int nf;
	int ns;
}w[100005];
ll m=0,ans=0;
inline ll read()
{
	ll x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9')
	{
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9')
	{
		x=x*10+c-'0';
		c=getchar();
	}
	return x*f;
}
priority_queue<pair<ll,int>,vector<pair<ll,int>>,greater<pair<ll,int>>> q;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++)
	{
		w[i].f=read();
		w[i].s=read();
		w[i].fs=w[i].f+w[i].s;
		q.push({w[i].fs,i});
		q.push({w[i].f*2,i});
		w[i].nf=1;
	}
	bool flag=false;
	ll pp=0;
	while(m>q.top().first/2)
	{
		ll ww=q.top().first,ii=q.top().second;
		q.pop();
		if(ww==w[ii].fs&&m>ww)
		{
			flag=true;
			pp=w[ii].fs;
			break;
		}
		else if(w[ii].nf=1)
		{
			m-=ww/2;
			ans++;
			q.push({w[ii].s*2,ii});
			w[ii].nf=0;
			w[ii].ns=1;
		}
		else if(w[ii].ns=1)
		{
			m-=ww/2;
			ans++;
			q.push({w[ii].f*2,ii});
			w[ii].nf=1;
			w[ii].ns=0;
		}
	}
	if(flag&&m>pp) 
	{
		ans+=2*(m/pp);
		m=m%pp;
	}
	while(m>q.top().first/2)
	{
		ll ww=q.top().first,ii=q.top().second;
		q.pop();
		if(ww==w[ii].fs&&w[ii].fs!=w[ii].f*2&&w[ii].fs!=w[ii].s*2) continue;
		else if(w[ii].nf=1)
		{
			ans++;
			break;
		}
		else if(w[ii].ns=1)
		{
			ans++;
			break;
		}
	}
	cout<<ans;
	return 0;
 } 
