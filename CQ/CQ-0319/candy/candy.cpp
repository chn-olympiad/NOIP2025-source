#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=2e5+10;
struct node{
	int x,y;
	bool operator <(const node &t){
		if(x+y==t.x+t.y)return x<t.x;
		return x+y<t.x+t.y;
	}
}c[N];
int n,m,ans=0,maxx;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>c[i].x>>c[i].y;
	sort(c+1,c+n+1);
	for(int i=2;i<=n;i++)
		if(c[i].x<=(c[1].x+c[1].y)/2&&c[i].x<=m){
			ans++,m-=c[i].x;
			maxx=max(maxx,c[i].x);
		}
	ans+=m/(c[1].x+c[1].y)*2;m%=(c[1].x+c[1].y);
	if(c[1].x>m&&c[1].x+c[1].y<=m+maxx){
		ans++;m=m+maxx-c[1].x-c[1].y;
	}
	for(int i=1;i<=n;i++){
		if(i!=1&&c[i].x<=(c[1].x+c[1].y)/2)continue;
		if(c[i].x<=m){
			ans++;m-=c[i].x;
		}
	}
	cout<<ans;
	return 0;
}
