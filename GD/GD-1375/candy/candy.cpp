#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define int long long
const ll inf=1e15;
int n;
ll m;
ll x[100005],y[100005];
struct nd{ll xjb;int ct,d;};
struct qq{
	nd t[800005];
	void me(int k)
	{
		if(t[k*2].xjb<t[k*2+1].xjb||(t[k*2].xjb==t[k*2+1].xjb&&t[k*2].ct>t[k*2+1].ct)) t[k]=t[k*2];
		else t[k]=t[k*2+1];
	}
	void change(int l,int r,int k,int x,nd c)
	{
		if(l==r){
			t[k]=c;
			return;
		}
		int mid=(l+r)>>1;
		if(x<=mid) change(l,mid,k*2,x,c);
		else change(mid+1,r,k*2+1,x,c);
		me(k);
	}
}t;
int a[100005];
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>x[i]>>y[i];
		t.change(1,n*2,1,i,{x[i]+y[i],2,i});
		t.change(1,n*2,1,i+n,{x[i]+x[i],1,i+n});
	}
	ll ff=inf;
	int cnt=0,cc=0;
	while(1)
	{
		int sl=t.t[1].ct;
		ll jg=t.t[1].xjb;
		if(jg==inf) break;
		if(sl==1) jg/=2ll;
		if(ff==inf&&sl==2) ff=jg;
//		cerr<<cnt<<" "<<m<<" "<<jg<<" "<<sl<<'\n';
		if(jg<=m)
		{
			if(sl==1)
			{
				m-=jg,cnt++;
				a[++cc]=jg;
			}
			else
			{
				cnt+=m/jg*2;
				m%=jg;
			}
		}
		int d=t.t[1].d;
		t.change(1,n*2,1,d,{inf,-1,d});
	}
	for(int i=cc;i>=1;i--)
	{
		if(m+a[i]>=ff)
		{
			cnt++;
			m=m+a[i]-ff;
		}
	}
//	cerr<<cnt<<" ";
	cout<<cnt<<'\n';
}
