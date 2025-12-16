#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+5;
int n;
ll m,b[N<<1];
struct node{
	ll x,y;
}a[N];
bool cmp(node a,node b){
	if(a.x+a.y!=b.x+b.y)return a.x+a.y<b.x+b.y;
	return a.x<b.x;
}
priority_queue<ll>q;
vector<int>ve;
bool cmp1(node a,node b){
	if(a.x==b.x)return a.y<b.y;
	return a.x<b.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
	}
	sort(a+1,a+n+1,cmp);
	int x=a[1].x,y=a[1].y;
	sort(a+1,a+n+1,cmp1);
	for(int i=1;i<=n;i++){
		while(!q.empty()&&a[i].x>q.top()){
			ve.push_back(q.top());
			q.pop();
		}
		if(a[i].x>=a[i].y){
			ve.push_back(a[i].x);
			ve.push_back(a[i].y);
		}else{
			ve.push_back(a[i].x);
			q.push(a[i].y);
		}
	}
	while(!q.empty()){
		ve.push_back(q.top());
		q.pop();
	}
	for(int i=0;i<ve.size();i++){
		b[i+1]=b[i]+ve[i];
	}
	ll ans=m/(x+y)*2;
	for(int i=1;i<=ve.size();i++){
		ans=max(ans,i+(m-b[i])/(x+y)*2);
	}
	cout<<ans;
}
