#include<bits/stdc++.h>
#define int long long
#define endl "\n"
#define f(n) for(int i=1;i<=n;i++)
#define IOS cin.tie(0),cout.tie(0),ios::sync_with_stdio(0)
using namespace std;
int T,n,m,p[5005];
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	IOS;cin>>T;
	while(T--){
		cin>>n>>m;
		f(n-1)cin>>p[i];
		cout<<n*2-1<<endl;
	}
	return 0;
}
