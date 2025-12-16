#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
struct Edge{
	int x,y,id;
}a[N]; 
bool cmp(Edge p,Edge q) 
{
	return p.id<q.id||(p.id==q.id&&p.x<q.x);
}
bool cmp2(Edge p,Edge q)
{
	return p.x+p.y<q.x+q.y||(p.x+p.y==q.x+q.y&&p.x<q.x);
}
int minn=LLONG_MAX,ans;
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,m;
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i].x>>a[i].y,a[i].id=0;
	sort(a+1,a+n+1,cmp2);
	int w1=a[1].x,w2=a[1].y;a[1].id=1;
	//for(int i=1;i<=10;i++) cout<<a[i].x<<" "<<a[i].y<<"\n";
	//cout<<"\n\n\n";
	sort(a+1,a+n+1,cmp);
	//for(int i=1;i<n;i++) cout<<a[i].x<<" "<<a[i].y<<"\n";
	int p=1;
	for(int i=1;i+1<n;i+=2) {
		if(a[i].x+a[i+1].x<w1+w2) m-=(a[i].x+a[i+1].x),ans+=2;
		else {
			if(a[i].x<=(w1+w2)/2) m-=a[i].x,ans++;
			p=i;
			break;
		}
	}
	//cout<<p<<"\n";
	ans+=(m/(w1+w2))*2,m%=(w1+w2);
	while(p-1>0&&m+a[p-1].x>=w1+w2) ans++,m=m+a[p-1].x-w1-w2,p--;
	for(int i=p;i<=n;i++){
		if(a[i].x<=m) ans++,m-=a[i].x;
	}
	cout<<ans<<"\n";
	return 0;
} 
