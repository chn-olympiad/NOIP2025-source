#include<bits/stdc++.h>
#define endl '\n'
typedef long long ll;
using namespace std;
const int N=1e6+10,MOD=1e9+7;
int a[N],f[N];
map<int,int> mp;
void solve(){
	int n,m,maxn=0;
	bool flag=1;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	for(int k=0;k<=(1<<n);k++){
		for(int i=1;i<=n;i++){
			for(int j=(k>>(i-1))&1+1;j<=m;j++){
				f[j]=max(f[j],f[j-(k>>(i-1))&1-1]+a[i]);
			}
		}
	}
}
int main(){
	cin.tie(0)->ios::sync_with_stdio(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T;cin>>c>>T;
	while(T--) solve();
	return 0;
}

