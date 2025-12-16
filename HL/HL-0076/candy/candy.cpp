#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e6+5;
int n,m,k;
int f[N];
struct C{
	int x,y;
}c[N];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>c[i].x>>c[i].y;
	for(int i=1;i<=n;i++){
		for(int j=c[i].x;j<=m;j++){
			f[j]=max(f[j],f[j-c[i].x]+1);
		}
	}
	cout<<f[m];
	return 0;
}
