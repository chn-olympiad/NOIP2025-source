#include<bits/stdc++.h>
using namespace std;
#define lowbit(x) (x&-x)
#define N 5010
#define ll long long
#define ull unsigned long long
#define INF 0x3f3f3f3f3f3f3f3fll
const ll mod = 998244353;
int T,n,m,ans,lp;ll a[N],w[N];
struct node{int pos;ll a,b;}p[N];// a/b 即为性价比 
bool cmp(node n1,node n2){
	if(n1.a * n2.b != n2.a * n1.b)return n1.a * n2.b > n2.a * n1.b;
	if(n1.a != n2.a)return n1.a > n2.a;
	return n1.pos < n2.pos;
}

bool check(){
	lp = 0;int vm = m;
//	printf("------------\n");
	for(int i = 1;i <= n;++i)p[i].pos = i,p[i].a = a[i],p[i].b = w[i];
	// printf("[%d]",w[i]);
//	printf("\n");
	sort(p+1,p+n+1,cmp);
	for(int i = 1;i <= n;++i){
//		printf("(%d,%d)\n",p[i].a,p[i].b);
		if(vm != 2){
			if(vm >= p[i].b)vm -= p[i].b;
			else return 1;
			continue;
		}
		if(p[i].b == 2)return 1;ll maxn1 = 0,maxn2 = 0;
		for(int j = i+1;j <= n;++j){
			if(p[j].b == 1)maxn1 = max(maxn1,p[j].a);
			else maxn2 = max(maxn2,p[j].a);
		}
//		printf("maxn1 = %lld maxn2 = %lld\n",maxn1,maxn2);
		if(p[i].a + maxn1 >= maxn2)return 1;
		else return 0;
	}
	return 1;
}

void dfs(int x){
	if(x == n+1){ans += check();return ;}
	w[x] = 1;dfs(x+1);w[x] = 2;dfs(x+1);
}

int main(){
	freopen("sale.in","r",stdin),freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0),cout.tie(0);
	int _;cin >> _ >> T;
	while(T--){cin >> n >> m;ans = 0;
		for(int i = 1;i <= n;++i)cin >> a[i];
		if(m == 1 || m == 2*n - 1){cout << qpow(2,n) << '\n';continue;}
		dfs(1);
		cout << ans << '\n';
	}
	
	return 0;
} 
/*
0 1
5 5
483903342 335678433 241951671 241951671 251607302


*/
