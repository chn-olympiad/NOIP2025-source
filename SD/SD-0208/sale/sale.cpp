#include<bits/stdc++.h>
using namespace std;

#define int long long
int c,t;
int n,m;
const int N = 1000;

const int mod = 998244353;

struct node{
	int a;
	int w;
	bool operator<(const node &t){
		return a*t.w>t.a*w;
	}
}sit[N],cpy[N];
int a[N];
int maxx;
int cnt;
int bb[N];
int get_ans(){
	for(int i = 1;i<=m;i++) bb[i] = 0;
	int ans = 0;
	for(int i = 1;i<=n;i++){
		for(int j = m;j>=sit[i].w;j--){
			bb[j] = max(bb[j],bb[j-sit[i].w]+sit[i].a);
			ans = max(ans,bb[j]);
		}
	}
	return ans;
}


void dfs(int x){
	if(x == n+1){
		int shd = get_ans();
		for(int i = 1;i<=n;i++) {
			cpy[i] = sit[i];
//			cout<<cpy[i].w<<" ";
		}
//		cout<<shd<<endl;
		sort(cpy+1,cpy+1+n);
		int sum= 0;
		int money = m;
		for(int i = 1;i<=n;i++){
			if(money>=cpy[i].w){
				money-=cpy[i].w;
				sum+=cpy[i].a;
			}
		}
//		cout<<sum<<endl<<endl;
		if(sum == shd){
			cnt++; 
		} 
		return;
	}
	sit[x].a = a[x];
	sit[x].w = 1;
	dfs(x+1);
	sit[x].w = 2;
	dfs(x+1);
}


signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		cnt = 0;
		scanf("%lld%lld",&n,&m);
		for(int i = 1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		dfs(1);
		printf("%lld\n",cnt%mod);
	}
	
	
	
	fclose(stdin);
	fclose(stdout);
	return 0;
} 
