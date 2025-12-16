#include <bits/stdc++.h>
using namespace std;
int c,t;
long long n,m;
long long a[100005];
bool b[100005];
long long t1[2][100005],t_cnt[2];
long long ans1,ans2;
long long rm;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		cout<<(1<<n)<<"\n";
	}
	return 0;
}
