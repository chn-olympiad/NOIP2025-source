#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+5;
int n;
ll m,ans,t[N];
struct node{
	ll x,y;
} tg[N];
bool cmp(node a,node b){
	return a.x+a.y<b.x+b.y;
}
priority_queue<pair<ll,int>,vector<pair<ll,int>>,greater<pair<ll,int>>>q;
ll check(ll v){
	while(!q.empty()) q.pop();
	for(int i=1;i<=n;i++) t[i]=0,q.push({tg[i].x,i});
	ll sum=0;
	while(v>0){
		ll nv=q.top().first;
		int id=q.top().second;
		q.pop();
		if(v>=nv){
			v-=nv;
			sum++;
			t[id]++;
			if(t[id]%2==1) q.push({tg[id].y,id});
			else q.push({tg[id].x,id});
		}
		else break;
	}
	return sum;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>tg[i].x>>tg[i].y;
	sort(tg+1,tg+1+n,cmp);
	ll cnt=m/(tg[1].x+tg[1].y);
	for(ll i=0;i<=cnt;i++){
		ll val=m-i*(tg[1].x+tg[1].y);
		ll d=check(val);
		ans=max(ans,d+i*2);
	}
	cout<<ans;
	return 0;
} 
