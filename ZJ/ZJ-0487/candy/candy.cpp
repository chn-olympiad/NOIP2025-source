#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll n,m,sum,pri[100005];
bool h[100005];
struct node{
	ll val,id;
	int v;
	bool operator <(node a)const{
		if(a.v){
			if(v){
				return a.val < val;
			}
			else return a.val < val * 2;
		}else{
			if(v){
				return a.val * 2 < val;
			}
		}
		return a.val < val;
	}
};
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	priority_queue<node> q;
	for(int i = 0;i < n;i++){
		ll a,b;
		node p;
		scanf("%lld%lld",&a,&b);
		p.id = i;
		p.val = a;
		p.v = 0;
		q.push(p);
		p.val += b;
		p.v = 1;
		q.push(p);
		pri[i] = b;
	}
	while(!q.empty()){
		node i = q.top();q.pop();
	//	printf("%d %d\n",i.val,i.v);
		if(i.v == 3){
		//	printf("%d %d %d\n",i.val,sum,m);
			if(m>=i.val){
				m -= i.val;
				sum++;
			}
			else{
				break;
			}
			continue;
		}
		if(h[i.id] && i.v){
		//	printf("1%d %d %d\n",i.val,sum,m);
			sum+= 2 * (m / (i.val));
			m = m % i.val;
			if(m >= pri[i.id]){
				node p;
				p.v = 3;
				p.id = i.id;
				p.val = pri[i.id];
				q.push(p);
			}
		}
		else{
			if(i.v){
				//printf("0%d %d %d\n",m/i.val,sum,m);
				sum += 2 * (m / (i.val));
				m = m % i.val;
			}else if(h[i.id]){
			//	printf("1\n\n\n");
				if(m >= i.val){
					m -= i.val;
					sum++;
				}
				else{
					break;
				}
			}else{
			//	printf("3%d %d %d\n",i.val,sum,m);
				h[i.id] = 1;
				if(m >= i.val){
					m -= i.val;
					sum++;
				}
				else{
					break;
				}
			}
		}
	}
	printf("%lld",sum);
	return 0;
}

