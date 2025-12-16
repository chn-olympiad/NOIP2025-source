#include <bits/stdc++.h>
using namespace std;
long long n,m,ans,t,a[1000001];
void solve1(){
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n-1;i++){
			cin>>a[i];
		}
		cout<<n*m-1<<'\n';
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	solve1();
	return 0;
}
