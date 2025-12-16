#include<bits/stdc++.h>
using namespace std;
const int N=8005; 
int n,m=1,fa[N],dep[N],is_maxn_dep;
struct edge{
	
}; 
void solve(){
	dep[1]=m=1;
	cin>>n>>is_maxn_dep;
	for(int i=2;i<=n;i++){
		cin>>fa[i];
		dep[i]=dep[fa[i]]+1; 
		m=max(m,dep[i]);
	}
	cout<<n*m-1; 
}
int T;
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		solve();
	}
	return 0;
}
