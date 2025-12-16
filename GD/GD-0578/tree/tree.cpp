#include<bits/stdc++.h>
using namespace std;
int n,m;
#define int long long
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<n;i++)cin>>m;
		cout<<n*2-1<<"\n";
	}
	return 0;
}
