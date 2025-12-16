#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+5;
struct edd{
	ll val,id,op;
	bool operator >(const edd &x)const{
		return val>x.val;
	}
};
priority_queue<edd,vector<edd>,greater<edd>>q;
ll n,m,ans,minn=1e15,a[N][2],vis[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i][0],&a[i][1]);
		q.push({a[i][0],i,0});
		minn=min(minn,a[i][0]+a[i][1]);
	}
	while(q.top().val<=minn/2&&m>=q.top().val){
		ans++;
		m-=q.top().val;
		edd t=q.top();
		q.pop();
		vis[t.id]=t.op^1;
		q.push({a[t.id][t.op^1],t.id,t.op^1});
	}
	ans+=m/minn*2;
	m=m-m/minn*minn;
	while(m>=q.top().val&&!q.empty()){
		ans++;
		m-=q.top().val;
		edd t=q.top();
		q.pop();
		q.push({a[t.id][t.op^1],t.id,t.op^1});
	}
	printf("%lld",ans);
	return 0;
}
