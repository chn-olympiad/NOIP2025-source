#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define N 100005
ll n,m;
struct node{
	ll x,y;
};
node a[N];
bool cmp(node n,node m){
	if(n.x+n.y==m.x+m.y){
		return n.x<m.x;
	}
	return n.x+n.y<m.x+m.y;
}
bool cmp2(node n,node m){
	return n.x<m.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin >> n >> m;
	for(int i=1;i<=n;i++){
		cin >> a[i].x >> a[i].y;
//		cout << a[i].x <<" " << a[i].y <<"\n";
	}
	sort(a+1,a+n+1,cmp);
	ll ans=0;
	ll sy=m;
//	ans=(m/(a[1].x+a[1].y)-1)*2;
	priority_queue<ll,vector<ll>,greater<ll> >q;
	ll flag=0;
	for(int i=2;i<=n;i++){
		q.push(a[i].x);
	}
	q.push(1e18);
	if(a[1].x>=a[1].y){
		ll sum=0;
		ll now=0;
		while(!q.empty()&&q.top()<=(a[1].x+a[1].y)/2&&sy-q.top()>=0){
			sy-=q.top();
//			sum+=q.top();
			now=q.top();
			q.pop();
			ans++;
		}
//		cout << sum <<" " << ans <<"\n";
		ans+=(sy/(a[1].x+a[1].y))*2;
		sy=sy%(a[1].x+a[1].y);
		if(sy+now>=a[1].x+a[1].y){
			ans++;
			sy=sy+now-a[1].x-a[1].y;
		}
		if(sy>=min(q.top(),a[1].x)){
			ans++;
		}
	} else {
		while(!q.empty()&&q.top()<=a[1].x&&sy-q.top()>=0){
			sy-=q.top();
//			cout << q.top() <<" ";
			q.pop();
			ans++;
		}
		while(q.size()>=2){
			ll k=q.top();
			q.pop();
			ll s=q.top();
			if(k+s<a[1].x+a[1].y&&sy-s-k>=0){
				ans+=2;
				q.pop();
				sy-=s+k;
//				cout << k <<" " << s <<" ";
			} else {
				q.push(k);
				break;
			}
		}
		ans+=(sy/(a[1].x+a[1].y))*2;
		sy=sy%(a[1].x+a[1].y);
		if(sy>=a[1].x){
			ans++;
			sy-=a[1].x;
		}
		if(sy>=q.top()){
			ans++;
		}
	}
//	sort(a+1,a+n+1,cmp2);
//	for(int i=1;i<=n;i++){
//		cout << a[i].x <<" " << a[i].y <<"\n";
//	}
//	cout << a[1].x <<" " << a[1].y <<"\n";
	cout << ans;
	return 0;
}