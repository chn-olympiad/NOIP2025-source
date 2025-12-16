#include<bits/stdc++.h>
typedef long long ll;
const int N=1e5+5;

using namespace std;

struct node{ll x,y;}a[N],b[N];
bool cmpa(const node &p,const node &q){return p.x+p.y==q.x+q.y?p.x<q.x:p.x+p.y<q.x+q.y;}
bool cmpb(const node &p,const node &q){return p.x<q.x;}
bool vis[N];
ll s[N];

bool check(int x,ll m,int i)
{
	if(x>=i)
	{
		if(x==i) return (x&2?s[x-1]:s[x+1]-b[i].x)<=m;
		else return (x&2?s[x]:s[x+1])-b[i].x<=m;
	}
	else if(x+1==i) return (x&2?s[x+2]-b[i].x:s[x])<=m;
	else
	{
		if(x&2) return s[x+1]<=m;
		else return s[x]<=m;
	}
}

int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	ll n,m,t;cin>>n>>m;t=m;
	for(int i=1;i<=n;++i)
		cin>>a[i].x>>a[i].y,b[i]=a[i];
	sort(a+1,a+n+1,cmpa);
	sort(b+1,b+n+1,cmpb);
	ll s1=(a[1].x+a[1].y);
	ll ans=0;
	for(int i=1;i<=n;++i) s[i]=s[i-1]+b[i].x;
	for(int i=1;i<=n;i+=2)
		if(i+1<=n&&b[i].x+b[i+1].x<min(m+1,s1)) ans+=2,m-=b[i].x+b[i+1].x,vis[i]=vis[i+1]=1;
	
	ll c=m/s1;ans+=c*2;m-=c*s1;
	//cout<<ans<<endl;
	for(int i=1;i<=n;i++)
		if(m>=b[i].x&&!vis[i]) vis[i]=1,m-=b[i].x,ans++;
	m=t;
	ll ans1=1;m-=b[1].x;
	for(int i=2;i<=n;i+=2)
		if(i+1<=n&&b[i].x+b[i+1].x<min(m+1,s1)) ans1+=2,m-=b[i].x+b[i+1].x,vis[i]=vis[i+1]=1;
	c=m/s1;ans1+=c*2;m-=c*s1;
	ans=max(ans1,ans);m=t;
	if(n<=4000)
	{
		for(int i=1;i<=n;++i)
		{
			ll tans=1;m-=b[i].x;
				for(int j=1;j<=n;)
				{
					if(j==i){j++;continue;}
					else if(j+1==i)
					{
						if(j+2<=n&&b[j].x+b[j+2].x<min(m+1,s1)) tans+=2,m-=b[j].x+b[j+2].x;
						j+=3;
					}
					else if(j+1<=n&&b[j].x+b[j+1].x<min(m+1,s1)) tans+=2,m-=b[j].x+b[j+1].x,j+=2;
					else j+=2;
				}
			tans+=2*(ll)(m/s1);
			//cout<<tans<<endl;
			//cout<<m<<endl;
			ans=max(ans,tans);m=t;
		}
	}
	
	cout<<ans;
	return 0;
}
