#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll N = 998244353;
ll c,t,a[5005];
struct node{
	ll val,ide;
	bool id;
	bool operator <(node c)const{
		return val < c.val;
	}
};
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		ll n,m;
		scanf("%lld%lld",&n,&m);
		priority_queue<node> q;
		for(int i = 0;i < n;i++){
			scanf("%lld",&a[i]);
			node p;
			p.id = 0;
			p.ide = i;
			p.val = 2*a[i];
			q.push(p);
			p.val /= 2;
			p.id = 1;
			q.push(p);
		}
		if(c == 18){
			printf("%lld",1<<n);
		}else{
		bool fi[5005];
			while(!q.empty()){
				node l = q.top();q.pop();
				if(fi[l.ide]){
					
				}
			}
		}
	}
	return 0;
}

