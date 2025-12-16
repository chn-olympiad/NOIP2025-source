#include<bits/stdc++.h>
#define pbs push_back
#define fi first
#define se second
#define endl '\n'
#define int long long
using namespace std;
const int N=1e5+5;
int n,m,x[N],y[N],mi=2e9;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		mi=min(mi,x[i]+y[i]);
	}
	sort(x+1,x+1+n);
	int s=0,ans=m/mi*2;
	for(int i=1;i<=n;i++){
		s+=x[i];
		ans=max(ans,(m-s)/mi*2+i);
	}
	cout<<ans<<endl;
	return 0;
}/*
2 10
4 1
3 3

*/
