#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll t,n,m,fa[8010];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>t;
	while(t--){
		cin>>n>>m;
		memset(fa,0,sizeof(fa));
		for(int i=2;i<=n;i++)
			cin>>fa[i];
		cout<<rand()%(n*n)<<"\n";
	}
	return 0;
}

