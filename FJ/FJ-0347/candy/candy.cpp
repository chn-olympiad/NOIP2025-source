#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;
const int _=1e6+5;
ll n,m,ans,minn=LONG_LONG_MAX,a[_],b[_];
struct hp{
	ll a,b;
}mm[_];
bool cmp(hp x,hp y)
{
	return x.a<y.a;
}
void read(ll &x)
{
	 char c=getchar();
	 ll sum=0,f=1;
	 while(c<'0'||c>'9')
	 {
		 if(c=='-') f=-1;
		 c=getchar();
	 }
	 while('0'<=c&&c<='9')
	 {
		 sum=sum*10+(c-'0');
		 c=getchar();
	 }
	 x=sum*f;
}
int main()
{
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	priority_queue<pair<ll,ll>,vector<pair<ll,ll> >,greater<pair<ll,ll> > > q;
	read(n);read(m);
	for(int i=1;i<=n;i++)
	{
		read(mm[i].a),read(mm[i].b);
		minn=min(minn,mm[i].a+mm[i].b);
	}
	sort(mm+1,mm+1+n,cmp);
	for(int i=1;i<=n;i++)
	{
		if(minn>=2*mm[i].a)
		{
			m-=mm[i].a;
//			cout<<m<<endl;
			ans++;
			swap(mm[i].a,mm[i].b);
		}
	}
	ans+=(m/minn)<<1;
	m%=minn;
	sort(mm+1,mm+1+n,cmp);
//	for(int i=1;i<=n;i++)
//	{
//		if(minn>2*mm[i].a)
//		{
//			m-=mm[i].a;
//			ans++;
//			swap(mm[i].a,mm[i].b);
//		}
//	}
	cout<<ans<<"\n";
	return 0;
}
