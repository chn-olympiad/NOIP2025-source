#include<bits/stdc++.h>
using namespace std;
const int N=8e3;
int T;
int n,m,a[N+10];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;++i) cin>>a[i];
		cout<<rand()<<'\n';
	}
	
	return 0;
}