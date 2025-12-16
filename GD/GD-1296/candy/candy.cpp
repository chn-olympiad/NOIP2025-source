#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=2e5+5;
int n;
ll m,ans;
struct node{
	int x,y,id;
}a[N];
bool cmp1(node x,node y){
	return x.x+x.y<y.x+y.y;
}
struct node1{
	int val,id,type;
	bool operator<(const node1&w)const{return val>w.val;}
};
priority_queue<node1> q;
signed main(){
	ios::sync_with_stdio(0);cin.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
	}
	ll cost=0;
	sort(a+1,a+n+1,cmp1);
	for(int i=1;i<=n;i++){
		a[i].id=i;
		if(a[i].x+a[i].y+cost<=m){
//			cout<<a[i].x<<' '<<a[i].y<<'\n';
			ans+=(m-cost)/(a[i].x+a[i].y)*2-1;
			cost+=(m-cost)/(a[i].x+a[i].y)*(a[i].x+a[i].y)-a[i].y;
			q.push({a[i].y,i,1});
		}
		else q.push({a[i].x,i,0});
	}
//	cout<<cost<<"miao\n"; 
	while(!q.empty()){
		int val=q.top().val,id=q.top().id,type=q.top().type;
		q.pop();
		if(cost+val>m) continue;
		cost+=val;ans++;
		if(type==1) q.push({a[id].x,id,0});
	}
	cout<<ans;
	return 0;
} 
