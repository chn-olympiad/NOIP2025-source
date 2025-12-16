#include<bits/stdc++.h>
#define ll long long
#define N 101010
using namespace std;
ll n,m,ans;
struct node{
	ll x,y,s;
}a[N];
bool operator < (node x,node y){
	return x.x>y.x;
}
bool cmp(node x,node y){
	return x.s<y.s;
}
priority_queue<node>q;
// 4 8 33 16 40 83 1620
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	ll i,j,k,x,y,z;
	cin>>n>>m;
	for(i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		a[i].s=a[i].x+a[i].y;
		q.push(a[i]);
	}
	sort(a+1,a+1+n,cmp);
	node no;
	ans=0;
	while(q.top().x<=m&&q.top().x*2<a[1].s){
		no=q.top();
		q.pop();
		if(q.top().x*2<a[1].s){
			m-=no.x;
			ans++;
			swap(no.x,no.y);
			q.push(no);
		}else{
			q.push(no);
			break;
		}
	}
	x=m/(a[1].s);
	ans+=2*x;
	m-=(x*a[1].s);
	while(q.top().x<=m){
		no=q.top();
		q.pop();
//		cout<<no.x<<"\n";
		m-=no.x;
		ans++;
		swap(no.x,no.y);
		q.push(no);
	}
	cout<<ans<<"\n";
}
