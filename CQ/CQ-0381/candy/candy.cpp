#include<bits/stdc++.h>
#define int long long
#define PII pair<int,int>
#define INF 1e12
using namespace std;
const int N=1e5+5;
int n,m,ans,q[N];
struct st{
	int x,y;
}a[N];
bool cmp(st a,st b){
	if(a.x+a.y==b.x+b.y) return a.x<b.x;
	return a.x+a.y<b.x+b.y;
}
bool cmpp(st a,st b){
	return a.x<b.x;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
	}
	sort(a+1,a+n+1,cmp);
	int s=(a[1].x+a[1].y);
	sort(a+1,a+n+1,cmpp);
	for(int i=1;i<=n;i++){
		q[i]=q[i-1]+a[i].x;
	}
	for(int i=0;i<=m/s;i++){
		int x=i*2;
		int mm=m-i*s;
		int xx=upper_bound(q+1,q+n+1,mm)-q-1;
//		cout<<i<<" "<<x<<" "<<xx<<"\n";
		ans=max(x+xx,ans);
	}
	cout<<ans<<"\n";
	return 0;
}
/*
2 10
5 100
5 10

ÎÒÊäÁË 
*/

