#include<bits/stdc++.h>
#define ll long long
#define pii pair<int,int>
#define pll pair<long,long>
#define fi first
#define se second
#define int long long
using namespace std;
const int Inf = 1<<30;
const int N = 5e3+5;
int c,t;
int n,m;
int a[N];
void dfs(int x,int y,vector<int>w){
	w.push_back(y);
	if(x==n){
		int s[N];
		for(int i=0;i<n;i++){
			s[i]=a[i];
		}
		for(int i=0;i<w.size();i++){
			printf("%d ",w[i]);
		}
		printf("\n");
		return ;
	}
	dfs(x+1,1,w);
	dfs(x+1,2,w);
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
//		vector<int>tmp;
//		dfs(1,1,tmp);
//		dfs(1,2,tmp);
	}
	return 0;
}
/*
0 1
3 2
1 3 5


*/
