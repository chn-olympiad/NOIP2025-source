#include<iostream>
using namespace std;
#define int long long
struct candy{
	int a;
	int b;
	int xjb;
}arr[100005];
int num[100005],now[100005];
int n,m;
bool cmp(candy c,candy d){
	if(c.xjb != d.xjb)
		return c.xjb < d.xjb;
	else if(c.a != d.a)
		return c.a < d.a;
	else
		return c.b < d.b; 
}
int dfs(int money){
	int ans = 0;
	for(int i = 1;i<=n;i++){
//			printf("I choose now[%lld] to buy now[i] = %lld\n",i,now[i]);
		now[i] = (num[i] % 2 == 0 ? arr[i].a : arr[i].b);
		if(now[i] > money)
			continue;
		num[i]++;
		int df = dfs(money-now[i])+1;
		num[i]--;
		ans = (ans < df ? df : ans);
	}
	return ans;	
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i = 1;i<=n;i++){
		scanf("%lld%lld",&arr[i].a,&arr[i].b);
		arr[i].xjb = arr[i].a + arr[i].b;
	}
	printf("%lld",dfs(m));
	fclose(stdin);
	fclose(stdout);
	return 0;
} 
