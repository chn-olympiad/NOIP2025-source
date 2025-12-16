#include<algorithm>
#include<iostream>
#include<cstdio>
#include<queue>
#define ll long long
#define Hoshino 520520520520ll
inline void write(ll x)
{
	if(x<0)putchar(45),x=-x;
	if(x>9)write(x/10);
	putchar(x%10^48);
}
inline ll read()
{
	ll x=0;char a=getchar();bool c=0;
	for(;a<'0'||a>'9';a=getchar())c|=a==45;
	for(;a>='0'&&a<='9';a=getchar())x=(x<<3)+(x<<1)+(a^48);
	return c?-x:x;
}
#define R read()
using namespace std;

ll n,m;
ll ans=0,maxn=0,id,v=Hoshino;
priority_queue<pair<ll,ll> >q;
struct Candy
{
	ll x,y;
	bool flag;
}c[100002];

inline bool cmp(Candy A,Candy B){return A.x<B.x;}

int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	n=R,m=R;
	for(ll i=1;i<=n;++i)
	{
		c[i].x=R,c[i].y=R;
		if(c[i].x+c[i].y<v)
			v=c[i].x+c[i].y,id=i,c[id].flag=0,c[i].flag=1;;
	}
	sort(c+1,c+1+n,cmp);
	ans=m/v;m-=ans*v;ans<<=1;maxn=ans;
	for(ll i=1;i<=n;++i)if(c[i].x<=v)q.push(make_pair(-c[i].x,i));
	while(!q.empty()&&m>0)
	{
		ll x=-q.top().first,y=q.top().second;
//		cout<<m<<","<<ans<<" "<<x<<" from ("<<c[y].x<<","<<c[y].y<<")"<<endl;
		q.pop();
		maxn=max(maxn,ans);
		if(x>(v>>1)+1)break;
		while(x>m&&ans>0)ans-=2,m+=v;
		m-=x,++ans;
		if(!c[y].flag&&c[y].x==x)q.push(make_pair(-c[y].y,y));
	}
	write(maxn);
	return 0;
}
