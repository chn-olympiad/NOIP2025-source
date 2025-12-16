#include<bits/stdc++.h>
using namespace std;
const int maxn = 5000 + 10;
int c,t;
int n,m;
long long val2,ans;
int a[maxn],w[maxn];
struct node{
	int a,b,c;
	friend bool operator <(node x,node y){
		if(x.a < y.a)	return true;
		else if(x.a == y.a){
			if(x.b < y.b)	return true;
			else if(x.b == y.b)	return x.c >= y.c;
			else	return false; 
		}else	return false;
	}
};

void dfs(int x,int y,long long z){
	if(y < 0)	return;
	if(x == n + 1){
		val2 = max(val2,z);
		return;
	}
	dfs(x + 1,y - w[x],z + a[x]);
	dfs(x + 1,y,z);
} 

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d %d",&c,&t);
	while(t --){
		scanf("%d %d",&n,&m);
		for(int i = 1;i <= n;i ++){
			scanf("%d",&a[i]);
		}
		for(int i = 0;i < (1 << n);i ++){
			for(int j = 1;j <= n;j ++){
				if(i & (1 << (j - 1)))	w[j] = 2;
				else	w[j] = 1;
			}
			long long val = 0,cost = 0;
			val2 = 0;
			dfs(1,m,0);
			priority_queue<node> pq;
			for(int j = 1;j <= n;j ++){
				if(i & (1 << (j - 1)))	pq.push((node){a[j],a[j],j});
				else	pq.push((node){a[j] * 2,a[j],j});
			}
			while(!pq.empty()){
				int pos = pq.top().c;
				pq.pop();
				if(cost + w[pos] <= m)	cost += w[pos], val += a[pos];
				else	continue;
			}
			if(val == val2)	ans ++;
		}
		printf("%lld\n",ans);
	}
	return 0;
}
