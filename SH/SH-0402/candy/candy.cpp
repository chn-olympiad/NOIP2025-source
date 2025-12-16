#include<bits/stdc++.h>
using namespace std;
const int maxn = 1e5 + 10;
int n;
long long x[maxn],y[maxn];
long long m,ans;
struct node{
	long long a;
	int b;
	friend bool operator < (node x,node y){
		int sx = x.a % x.b,sy = y.a % y.b;
		if(x.a / x.b < y.a / y.b)	return false;
		else if(x.a / x.b == y.a / y.b)	return sx > sy;
		else	return true;
	}
};
priority_queue<node> pq;

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d %lld",&n,&m);
	for(int i = 1;i <= n;i ++){
		scanf("%lld %lld",&x[i],&y[i]);
		pq.push((node){x[i],1});
		pq.push((node){x[i] + y[i],2});
	}
	while(!pq.empty()){
		long long s = pq.top().a;
		int t = pq.top().b;
		pq.pop();
		if(t == 1){
			if(m >= s)	m -= s, ans ++;
			else	break;
		}else{
			if(m >= s)	ans += 2 * (m / s), m %= s;
			else	continue;
		}
	}
	printf("%lld",ans);
	return 0;
} 
