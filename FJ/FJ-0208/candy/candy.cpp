#include<bits/stdc++.h>
using namespace std;
//要记得开longlong
long long n,m;
struct candy{
	long long num1,num2;
	bool v = 0;
}node[100005];
bool cmp1(candy x,candy y) {
	if(x.num1 + x.num2 == y.num1 + y.num2) return x.num1 < y.num1;
	return x.num1 + x.num2 < y.num1 + y.num2;
}
bool cmp2(candy x,candy y) {
	return x.num1 < y.num1;
}
long long ans = 0,ans1 = 0;
int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld %lld",&n,&m);
	for(int i = 1;i <= n;i++) {
		scanf("%lld %lld",&node[i].num1,&node[i].num2);
	}
	sort(node + 1,node + n + 1,cmp1);
	long long spent = node[1].num1 + node[1].num2;
	ans = m / spent * 2;
	ans1 = m / spent * 2;
	m %= spent;
	sort(node + 2,node + n + 1,cmp2);
	for(int i = 2;i <= n;i++) {
		if(m >= node[i].num1) {
			ans++,m -= node[i].num1;
			continue;
		} 
		if(ans1 and !node[1].v and node[1].num2 > node[i].num1) {
			node[1].v = true;
			ans1--;
			m += (node[1].num2 - node[i].num1);
			continue;
		}
		if(ans1 and i <= n - 1 and ans1 > 0 and node[i].num1 + node[i + 1].num1 < spent) {
			m += spent - (node[i].num1 + node[i + 1].num1);
			ans1--;
			i++;
			continue;
		} 
	} 
	printf("%lld\n",ans);
	return 0;
}
