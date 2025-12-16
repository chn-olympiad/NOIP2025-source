#include <bits/stdc++.h>
#define int long long
using namespace std;
int n,m,vis[100010];
struct E{
	int x,y;
}a[100010];
struct F{
	int id,val;
};
vector<int> g;
vector<F> h,v,f;
bool cmp(int a,int b){
	return a<b;
}
bool bmp(F a,F b){
	return a.val<b.val;
}
signed main( ){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(int i=0;i<n;i++) cin>>a[i].x>>a[i].y;
	int minn=2e18,id=0;
	for(int i=0;i<n;i++)
		if(a[i].x+a[i].y<minn)
			id=i,minn=a[i].x+a[i].y;
	for(int i=0;i<n;i++){
		if(a[i].x*2<=minn){
			h.push_back(F{i,a[i].x});
			if(a[i].y*2<=minn)
				h.push_back(F{i,a[i].y});
			else
				v.push_back(F{i,a[i].y});
		}
		else{
			v.push_back(F{i,a[i].x});
			if(a[i].y<a[i].x)
				f.push_back(F{i,a[i].y});
			else
				v.push_back(F{i,a[i].y});
		}
	}
	sort(h.begin( ),h.end( ),bmp);
	sort(v.begin( ),v.end( ),bmp);
	sort(f.begin( ),f.end( ),bmp);
	int pi=0;
	for(int i=0;i<h.size( );i++){
		g.push_back(h[i].val);
		vis[h[i].id]=1;
		if(pi<f.size( ))
			if(vis[f[pi].id]==1&&f[pi].val<=h[i+1].val)
			g.push_back(f[pi].val),pi++;
	}
	for(int i=0;i<v.size( );i++){
		g.push_back(v[i].val);
		if(pi<f.size( ))
			if(vis[f[pi].id]==1&&f[pi].val<=v[i+1].val)
				g.push_back(f[pi].val),pi++;
	}
	for(int i=pi;i<f.size( );i++)
		g.push_back(f[i].val);
	int maxn=0,now=0; maxn=(m/minn)*2;
	for(int i=0;i<g.size( );i++){
		now+=g[i];
		if(now>m)
			break;
		maxn=max(maxn,((m-now)/minn)*2+(i+1));
	}
	cout<<maxn;
	return 0;
}
