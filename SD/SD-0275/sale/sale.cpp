#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5010;
const ll mod=998244353;
int C,T,n,m,a[N];
//void dfs(int x,int w){
//	if(x==n+1){
//		
//	}
//	a[x]=w;
//	dfs(x+1,0);
//	dfs(x+1,1);
//}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>C>>T;
	cin>>n>>m;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
//		dfs(1,0);
//		dfs(1,1);
		cout<<n*m<<endl;
	}
	return 0;
}

