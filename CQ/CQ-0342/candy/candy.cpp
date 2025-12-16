#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll n,m,x[100005],y[100005],ans,mx = 1e18,sum,xx,aa;
bool f[100005];
struct node{
	ll num,id;
};
bool operator<(node A,node B){
	return A.num > B.num;
}
priority_queue<node> pq,q; 
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i = 1; i <= n; i++){
		scanf("%lld%lld",&x[i],&y[i]);
		if(mx > x[i]+y[i] || (mx == x[i]+y[i] && y[xx] > y[i])){
			mx = x[i]+y[i],xx = i;
		}
	}
	for(int i = 1; i <= n; i++){
		q.push(node{x[i],i});
		if(xx != i){
			pq.push(node{x[i],i});
		}
	}
	sort(x+1,x+1+n);
	ans = m/mx*2;
	ll m2 = m%mx;
	for(int i = 1; i <= n; i++){
		if(m2 >= x[i]){
			ans++;
			m2-=x[i];
		}
	}
	while(!pq.empty()){
		if(m < pq.top().num){
			break;
		}
		f[pq.top().id] = 1;
		aa = ++sum;
		m -= pq.top().num;
		aa += (m/mx)*2;
		ll mm = m%mx;
		while(!q.empty()){
			while(f[q.top().id] == 1){
				ll num = q.top().num,id = q.top().id;
				f[id] = 0;
				q.pop();
				q.push(node{num,id});
			}
			ll num = q.top().num,id = q.top().id;
			q.pop();
			if(mm >= num){
				aa++;
				mm -= num;
				if(num == x[id]){
					num = y[id];
				}else{
					num = x[id];
				}
				q.push(node{num,id});
			}else{
				break;
			}
		}
		if(ans < aa){
			ans = aa;
		}
		pq.pop();
	}
	printf("%lld",ans);
	return 0;
}
//Íêµ° 
