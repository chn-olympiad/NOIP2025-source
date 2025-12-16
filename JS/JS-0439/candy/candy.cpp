#include<bits/stdc++.h>
using namespace std;
int n,r,minn=2000000000,minx=2000000000,miny=2000000000;
bool v,vv;
long long m,s,t,tt;
struct nnode
{
	int x,y,z;
}w[100005];
bool cmp(nnode u,nnode v)
{
	return  u.x<v.x;
}
bool cmpp(nnode u,nnode v)
{
	return  u.z<v.z;
}
void solve()
{
	sort(w+1,w+n+1,cmpp);
	s=s+2*(m/w[1].z);
	m%=w[1].z;
	sort(w+1,w+n+1,cmp);
	for(int i=1;i<=n;i++)
	{
		if(m>=w[i].x)
		{
			m-=w[i].x;
			s++;
		}
	}
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>w[i].x>>w[i].y;
		w[i].z=w[i].x+w[i].y;
		if(w[i].x<w[i].y)v=1;
	}
	if(v==0)solve();
	else 
	{
		if(n==1)
		{
			s=0;
			s=s+2*(m/w[1].z);
			m%=w[1].z;
			if(m>w[1].x)s++;
		}
		else
		{
			sort(w+1,w+n+1,cmpp);
			minn=w[1].z;
			minx=w[1].x;
			miny=w[1].y;
			if(w[1].x<w[1].y)
			{
				int k=w[1].x;
				w[1].x=w[1].y;
				w[1].y=k;
				if(m>w[1].y)
				{
					m-=w[1].y;
					s++;
				}
				int p=minx;
				minx=miny;
				miny=p;
			}
			sort(w+1,w+n+1,cmp);
			for(int i=1;i<=n;i++)
			{
				if(w[i].x==minx&&w[i].y==miny&&w[i].z==minn&&vv==0)
				{
					vv=1;
					continue;
				}
				if(w[i].x<w[i].y)
				{
					r++;
					t+=w[i].x;
					if(r%2==1)
					{
						if(t<minx*(r-1)+miny*(r-1)+m%minn&&m>t)
						{
							tt+=w[i].x;
							s++;
						}
						else 
						{
							t=w[i].x;
							r=1;
						}
					}
					else
					{
						if(t<minx*(r-1)+miny*(r-1)+m%minn&&m>t)
						{
							s++;
							tt+=w[i].x;
						}
						else 
						{
							t=w[i].x;
							r=1;
						}
					}
				}
			}
			m-=tt;
			s=s+2*(m/minn);
		}
	}
	cout<<s;
	return 0;
}
