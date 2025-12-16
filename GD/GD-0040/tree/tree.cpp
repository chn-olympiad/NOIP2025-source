#include<bits/stdc++.h>
#define ll long long
#define ld long double
#define pii pair<int,int>
#define ve vector<int>
#define fi first
#define se second
#define pb push_back
#define mid ((l+r)>>1)
#define lx (x<<1)
#define rx (x<<1|1)
using namespace std;
const int N=8002,M=802;
int n,m,f[N];
vector<int>e[N];
void slv(){
	cin>>n>>m;
	for(int i=1;i<=n;i++)e[i].clear(),f[i]=0;
	for(int i=2;i<=n;i++)cin>>p[i],e[p[i]].pb(i);
	for(int i=n;i;i--){
		for(int j:e[i])f[i]=max(f[i],f[j]);
		f[i]++;
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>T;
	while(T--)slv();
	return 0;
}
/*
f[i][j][k]

*/
