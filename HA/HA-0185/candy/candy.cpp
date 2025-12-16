#include<iostream>
#include<cstdio>
#include<string>
#include<queue>
#define ll long long
using namespace std;
ll read()
{
	ll x=0,f=1;
	char c=getchar();
	while(c<'0' || c>'9')
	{
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0' && c<='9') x=(x<<3)+(x<<1)+(c^48),c=getchar();
	return f*x;
}
ll n,m,ans=0,sum=0,lasp,laspp;
ll a[500100][2];
ll b[3]={0,2,1};
ll f[500100];
bool c[500100];
struct rj{
	ll pos,w,pp;
	bool operator <(const rj &x)const{
		if(x.w+a[x.pos][b[x.pp]]!=w+a[pos][b[pp]]) return (x.w+a[x.pos][b[x.pp]])<(w+a[pos][b[pp]]);
		else if(x.w!=w)return x.w<w;
		else return x.pos<pos;
	}
};
priority_queue<rj>q;
priority_queue<ll>qq;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	for(ll i=1;i<=n;i++)
	{
		a[i][1]=read(),a[i][2]=read();
		q.push((rj){i,a[i][1],1});
	}
//	for(ll i=1;i<=n;i++)
//	{
//		cout<<a[i][1]<<' '<<a[i][2]<<endl;
//	}
	rj d=q.top();
	ll po=d.pos,lasp=d.pos;
	ll mid=(d.w+a[d.pos][b[d.pp]])/2;
	for(ll i=1;i<=n;i++)
	{
		if(a[i][1]<=mid && i!=d.pos)
		{
			ans++;
			sum+=a[i][1];
			c[i]=1;
			f[i]=2;
//			cout<<a[i][1]<<' ';
		}
	}
//	cout<<ans<<' '<<sum<<endl;
	while(sum<=m && !q.empty())
	{
		rj d=q.top();
		q.pop();
		if(c[d.pos]==1)
		{
			d.w=a[d.pos][b[d.pp]];
			d.pp=b[d.pp];
		}
		if(sum+d.w>m) 
		{
			if(c[d.pos]==1) c[d.pos]=0,q.push((rj){d.pos,d.w,d.pp});
			continue;
		}
//		c[d.pos]=0;
		sum+=d.w;
		ans++;
		f[d.pos]=b[d.pp];
//		lasp=d.pos;
//		laspp=d.pp;
		if(d.pos==po) laspp++;
		q.push((rj){d.pos,a[d.pos][b[d.pp]],b[d.pp]});
//		cout<<ans<<' '<<d.pos<<' '<<d.pp<<' '<<sum<<' '<<endl;
	}
//	cout<<sum<<' ';
	if(laspp%2==1)
	{
		ans--;
		sum-=a[lasp][1];
//		cout<<sum<<endl;
		f[po]=1;
//		cout<<po<<' '<<a[lasp][1]<<endl;
		for(ll i=1;i<=n;i++)
		if(!f[i] || f[i]==1) qq.push(-a[i][1]);
		else qq.push(-a[i][2]);
		while(sum<=m)
		{
			ll d=qq.top();
//			cout<<d<<' '<<endl;
			qq.pop();
			if(sum-d>m) break;
			else
			{
				sum-=d;
				ans++;
			}
		}
//		while(!qq.empty())
//		{
//			ll d=qq.top();
//			qq.pop();
//			cout<<d<<' ';
//		}
//		cout<<endl;
	}
	ll pd=0;
	if(laspp%2==0)
	{
		ans-=2;
		sum-=(a[lasp][1]+a[lasp][2]);
		f[po]=1;
		for(ll i=1;i<=n;i++)
		if(!f[i] || f[i]==1) qq.push(-a[i][2]-a[i][1]-a[i][2]);
		else qq.push(-a[i][1]-a[i][2]-a[i][1]);
		while(sum<=m)
		{
			ll d=qq.top();
//			cout<<d<<' '<<endl;
			qq.pop();
			if(sum-d>m) break;
			else
			{
				sum-=d;
				ans+=3;
				pd=1;
			}
		}
//				while(!qq.empty())
//		{
//			ll d=qq.top();
//			qq.pop();
//			cout<<d<<' ';
//		}
//		cout<<endl;
		if(pd==0) ans+=2;
	}
	cout<<ans;
	return 0;
}
/*
2 10
4 1
3 3


3 15
1 7
2 3
3 1


*/
