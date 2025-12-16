#include<bits/stdc++.h>
#define int long long
using namespace std;

int n,a[50005],s[50005],q,l,r;
void calc(int l,int r){
	vector<int> f(n,-5000000000);
	for(int len = l;len <= r;len++){
		for(int x = 1;x <= n-len+1;x++){
			int z = s[x+len-1]-s[x-1];
			for(int j = x;j <= x+len-1;j++) f[j] = max(f[j],z);
		}
	}
	unsigned int ans=0;
	for(int j = 1;j <= n;j++){
		ans=ans^(f[j]*j);
	}
	cout << ans << "\n";
}

signed main(){
	freopen("query.in","r",stdin);freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	cin >> n;
	for(int i = 1;i <= n;i++) cin >> a[i],s[i]=s[i-1]+a[i];
	cin >> q;
	for(int i = 1;i <= q;i++){
		cin >> l >> r;
		calc(l,r);
	}
	return 0;
}

