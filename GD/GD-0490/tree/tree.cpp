#include<bits/stdc++.h>
using namespace std;
const int N=8005;
int n,m,p[N];
inline void mian(){
	cin>>n>>m;
	for(int i=2;i<=n;i++){
		cin>>p[i];
	}cout<<(n+1)*n/2<<'\n';
}
int TT;
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>TT;while(TT--)mian();
	return 0;
}
