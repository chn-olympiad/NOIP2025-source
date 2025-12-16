#include<bits/stdc++.h>
#define int long long
#define mod 1000000007

using namespace std;

const int N=8e3+10;
int n,a[N],m,c[N];

void solve(){
	cin>>n>>m;
	for(int i=0;i<=n;i++)c[i]=0;
	a[1]=1;
	for(int i=2;i<=n;i++)cin>>a[i];
	int s=0;
	for(int i=n;i>=1;i--){
		s+=c[i]+1;
		c[a[i]]+=c[i];
	}
	cout<<s<<'\n';
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(),cout.tie();

	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	cin>>T;
	while(T--)
	solve();
	return 0;
}

