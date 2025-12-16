#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=4e5+5;
int n,m,a[N];
signed main(){
	freopen("query.in","r",stdin);
	//freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	cin>>m;
	while(m--){
		int x,y;
		cin>>x>>y;
		cout<<a[x]<<endl;
	}
	return 0;
} 
