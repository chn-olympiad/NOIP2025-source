#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int INF=101129;
const int MAXN=2147481129;
int n;
ll minn=MAXN,minx,miny;
ll m,res,ans,w,gr;
struct node{ll x,y,z;}p[INF];
bool cmp(node a,node b){return a.x<b.x;}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=0;i<n;i++)
	{
		cin>>p[i].x>>p[i].y;
		p[i].z=p[i].x+p[i].y;
		ll d=minn;
		minn=min(minn,p[i].z);
		if(minn!=d)
		{
			minx=p[i].x;
			miny=p[i].y;
		}
	}
	res=m%minn;
	gr=m/minn;
	ans=gr*2;
	w=ans;
	bool lst=true;
	sort(p,p+n,cmp);
	for(int i=0;i<n;i++)
	{
		if(res<p[i].x&&gr>0)
		{
			if(lst)
			{
				ans--;
				res+=miny;
				lst=false;
			}
			else
			{
				ans--;
				res+=minx;
				gr--;
				lst=true;
			}
		}
		if(res<p[i].x&&gr>0)
		{
			if(lst)
			{
				ans--;
				res+=miny;
				lst=false;
			}
			else
			{
				ans--;
				res+=minx;
				gr--;
				lst=true;
			}
		}
		if(res>=p[i].x)
		{
			ans++;
			res-=p[i].x;
			w=max(w,ans);
		}
	}
	cout<<w<<"\n";
	return 0;
}
