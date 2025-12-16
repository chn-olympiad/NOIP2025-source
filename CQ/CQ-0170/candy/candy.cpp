#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10;
int n,m;
struct node{
	int x,y;
	bool operator<(const node&b)const{
		if(x+y==b.x+b.y) return x<b.x;
		return x+y<b.x+b.y; 
	}
}a[N];
struct ptr{
	int x,y;
	bool operator<(const ptr&b)const{
		if(y==b.y) return x>b.x;
		return y>b.y;
	}
};
void solve(){
	priority_queue<ptr>q;
	priority_queue<int>Q;
	int ans=0,las=0;
	ans=m/(a[1].x+a[1].y)*2;
	las=m%(a[1].x+a[1].y);
	for(int i=1;i<=ans/2;i++) q.push({a[1].x,a[1].y});
	for(int i=2;i<=n;i++){
		int x=q.top().x;
		int y=q.top().y;
		if(las+y>a[i].x+a[i].y){
			Q.push(x);
			q.pop();ans++,las=(las+y-a[i].x-a[i].y);
			q.push({a[i].x,a[i].y});
			if(a[i].x<Q.top()) Q.pop(),Q.push(a[i].x),las+=(Q.top()-a[i].x);
		}
		else if(las-a[i].x>=0) ans++,las-=a[i].x;
		else break;
	}
	cout<<ans;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i].x>>a[i].y;
	sort(a+1,a+n+1);
	solve();
	return 0;
}
