#include<bits/stdc++.h>
#define LL long long
#define rep(i,a,b,g) for(LL i=a;i<=b;i+=g)
#define pll pair<LL,LL>
#define mkp(a,b) make_pair(a,b)
using namespace std;
LL n,m,mc,f[100010];
struct nod
{
	LL a,b;
}a[100010];
bool cmp(nod x,nod y)
{
	if(x.a+x.b!=y.a+y.b)return x.a+x.b<y.a+y.b;
	return x.a<y.a;
}
priority_queue<pair<pll,bool>,vector<pair<pll,bool>>,greater<pair<pll,bool>>>q;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	rep(i,1,n,1)
	{
		cin>>a[i].a>>a[i].b;
	}
	sort(a+1,a+n+1,cmp);
	LL su,cc,tt,ti,ta;
	rep(i,0,50,1)
	{
		su=0;
		cc=m/(a[1].a+a[1].b)*2;
		tt=m-cc/2*(a[1].a+a[1].b);
		cc-=2*i;
		if(cc<0)break;
		tt+=i*(a[1].a+a[1].b);
		while(!q.empty())q.pop();
		rep(i,1,n,1)
		{
			q.push(mkp(mkp(a[i].a,i),0));
		}
		while(1)
		{
			su+=q.top().first.first;
			if(su>tt)
			{
				break;
			}
			cc++;
			ti=q.top().first.second;
			ta=q.top().second;
			q.pop();
			if(ta)q.push(mkp(mkp(a[ti].a,ti),0));
			else q.push(mkp(mkp(a[ti].b,ti),1));
		}
		mc=max(mc,cc);
	}
	while(!q.empty())q.pop();
	q.push(mkp(mkp(a[1].b,1),1));
	rep(i,2,n,1)
	{
		q.push(mkp(mkp(a[i].a,i),0));
	}
	su=0;
	cc=m/(a[1].a+a[1].b)*2-1;
	tt=m-(m/(a[1].a+a[1].b)*2)/2*(a[1].a+a[1].b)+a[1].b;
	while(1)
	{
		su+=q.top().first.first;
		if(su>tt)
		{
			break;
		}
		cc++;
		ti=q.top().first.second;
		ta=q.top().second;
		q.pop();
		if(ta)q.push(mkp(mkp(a[ti].a,ti),0));
		else q.push(mkp(mkp(a[ti].b,ti),1));
	}
	mc=max(mc,cc);
	LL mst=0;
	su=cc=0;
	tt=m;
	while(!q.empty())q.pop();
	rep(i,1,n,1)
	{
		q.push(mkp(mkp(a[i].a,i),0));
	}
	bool ff=0;
	while(1)
	{
		su+=q.top().first.first;
		if(su>tt)
		{
			su-=q.top().first.first;
			ff=1;
			break;
		}
		cc++;
		ti=q.top().first.second;
		ta=q.top().second;
		f[ti]++;
		if(f[ti]&1)mst++;
		else mst--;
		if(cc>=2*n&&!mst)break;
		q.pop();
		if(ta)q.push(mkp(mkp(a[ti].a,ti),0));
		else q.push(mkp(mkp(a[ti].b,ti),1));
	}
	if(!ff)
	{
		tt=m-m/su*su;
		cc=m/su*cc;
		su=0;
		while(1)
		{
			su+=q.top().first.first;
			if(su>tt)
			{
				break;
			}
			cc++;
			ti=q.top().first.second;
			ta=q.top().second;
			q.pop();
			if(ta)q.push(mkp(mkp(a[ti].a,ti),0));
			else q.push(mkp(mkp(a[ti].b,ti),1));
		}
	}
	mc=max(mc,cc);
	cout<<mc<<endl;
	return 0;
}
/*
3 15
1 114514
1 1919810
1 13
*/
