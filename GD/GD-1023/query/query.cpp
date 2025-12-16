#include<bits/stdc++.h>
using namespace std;
long long n,m,a[200100],b[200100],z=1e18,s=0,d[800100];
__int128  mo=(1ll),f[200100];
struct jg
{
	long long x,y,op;
};
struct gj
{
	long long l,r;
	bool operator < (const gj & a)const
	{
		if(l==a.l)
		{
			return r<a.r;
		}
		return l<a.l;	
	} 
}c[200100];
vector<jg>e[200100];
set<gj>t[200100];
void ch(int s,int l,int r,int x,long long y)
{
	if(l==r)
	{
		d[s]=y;
		return ;
	}
	int m=(l+r)/2;
	if(x<=m)
	{
		ch(s*2,l,m,x,y);
	 } 
	 else
	 {
	 	ch(s*2+1,m+1,r,x,y); 
	 }
	 d[s]=max(d[s*2],d[s*2+1]);
}
long long dy(int s,int l,int r,int x,int y)
{
	if(x<=l&&r<=y)
	{
		return d[s];
	}
	if(l>y||x>r)
	{
		return -1e18;
	}
	int m=(l+r)/2;
	return max(dy(s*2,l,m,x,y),dy(s*2+1,m+1,r,x,y));
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	for(int i=64;i>0;i--)
	{
		mo=mo*2;
	}
	std::ios::sync_with_stdio(0);
	std::cin.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		b[i]=a[i]+b[i-1];
	}
	cin>>m;
	long long L=1e18,R=0;
	for(int l,r,i=1;i<=m;i++)
	{
		cin>>c[i].l>>c[i].r;
		L=min(L,c[i].l);
		R=max(R,c[i].r);
	}
	for(int l=1;l<=n;l++)
	{
		for(int r=l+L-1;r<=l+R-1&&r<=n;r++)
		{
			e[l].push_back({b[r]-b[l-1],r-l+1,1});
			e[r+1].push_back({b[r]-b[l-1],r-l+1,-1});
		}
	}
	for(int i=1;i<=n;i++)
	{
		for(int j=0;j<e[i].size();j++)
		{
			jg v=e[i][j];
			if(v.op==1)
			{
				t[v.y].insert({v.x,i});
				gj w=*(--t[v.y].end());
				if(w.l==v.x)
				{
					ch(1,1,n,v.y,w.l);
				}
			}
			else
			{
				t[v.y].erase({v.x,i-v.y});
				long long w=-1e18;
				if(t[v.y].size())
				{
					w=(*--t[v.y].end()).l;
				}
				ch(1,1,n,v.y,w);
			}
		}
		for(int j=1;j<=m;j++)
		{
			//cout<<((dy(1,1,n,c[j].l,c[j].r)*i%mo)+mo)%mo 
			f[j]^=((dy(1,1,n,c[j].l,c[j].r)*i%mo)+mo)%mo;
		}
	}
	for(int j=1;j<=m;j++)
	{
		int o=0;
		for(;f[j]>0;f[j]/=10)
		{
			a[++o]=f[j]%10;
		}
		for(;o>0;o--)
		{
			cout<<a[o];
		}
		cout<<'\n';
	}
} 
