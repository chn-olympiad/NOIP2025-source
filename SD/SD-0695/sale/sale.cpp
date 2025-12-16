#include<bits/stdc++.h>
using namespace std;
const int mod=998244353,N=5e4+5;
int c,t,n,m,a[N];
int p[N];
struct js
{
	double w;
	int x,id,v;
}b[N<<1];
bool operator <(js x,js y)
{
	if(x.w==y.w)
	{
		if(x.x==y.x) return x.id<y.id;
		return x.x>y.x;
	}
	return x.w>y.w;
}

bool check()
{
	for(int i=1;i<=n;i++)
		b[i]={double(a[i])/p[i],a[i],i,p[i]};
	sort(b+1,b+1+n);
//	for(int i=1;i<=n;i++) cout<<b[i].w<<" ";
//	cout<<"\n";
//	return 0;
	int mm=m,nxt=1e9+5,nt=0;
	for(int i=1;i<=n;i++)
	{
		if(b[i].v<=mm)
		{
			mm-=b[i].v;
			if(b[i].v==1) 
			{
				if(nt)
				{
					if(nxt+b[i].x<nt) 
					{
				//		cout<<nxt<<" "<<b[i].x<<" "<<nt<<"a\n";
						return 0;
					}
					return 1;
				}
				else nxt=b[i].x;
			}
		}
		else
		{
			if(b[i].v==2)
			nt=max(nt,b[i].x);
		}
	}
	if(mm==1&&nxt<nt) return 0;
//	cout<<nxt<<" "<<nt<<"a\n";
	return 1;
}
int ans=0;
void dfs(int x)
{
	if(x==n+1)
	{
		ans+=check();
		return ;
	}
	p[x]=2;
	dfs(x+1);
	p[x]=1;
	dfs(x+1);
}
bool bk[N];
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(c==18)
		{
			ans=1;
			for(int i=1;i<=n;i++) ans=ans*2ll%mod;
		 } 
	/*	else if(c>=7&&c<=9)
		{
			ans=1;
			for(int i=1;i<=n;i++) ans=ans*2ll%mod;
			for(int i=1;i<=n;i++)
			{
				b[i]={a[i],a[i],i,1};
				b[i+n]={double(a[i])/2,a[i],i,2};
			}
			sort(b+1,b+1+n*2);
			for(int i=1;i<=n;i++) bk[i]=0;
			int cnt=0;
			for(int i=1;i<=n*2;i++)
			{
				if(b[i].v==2)
				{
					int c=cnt;
					if(!bk[b[i].id]) bk[b[i].id]=1,c++;
					
				}
			
					if(bk[b[i].id])
					{
						break;
					}
					bk[b[i].id]=1,cnt++;
			}
		}*/
		else dfs(1);
		cout<<ans<<"\n";
	}
	return 0;
}
