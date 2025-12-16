#include<bits/stdc++.h>

#define int long long

using namespace std;

int n,m;
struct node{
	int u,v;
}a[100001];

bool cmd(node x,node y){
	return x.u < y.u;
}

signed main(){
	freopen("candy.in","r",stdin); 
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	int sum = 2000000001;
	for(int i = 1; i <= n; i ++ ){
		cin>>a[i].u>>a[i].v;
		sum = min(sum,a[i].u + a[i].v);
	}
	sort(a+1,a+n+1,cmd);
	for(int i = 1; i <= n; i ++ ){
		a[i].u += a[i-1].u;
	}
	int ans = 0;
	for(int i = 0; i <= n; i ++ ){
		ans = max(ans,i + 2 * ((m - a[i].u) / sum));
	}
	cout<<ans;
} 

