#include<bits/stdc++.h>
#define int long long

using namespace std;

const unsigned long long mod = pow(2,64);
int n,m;
int a[50001];
int L,R;

int ans(int L,int R){
	unsigned long long ans = 0;
	for(int k = 1; k <= n; k ++ ){
		int sum = 0;
		for(int i = 1; i + R - 1 <= n; i ++ ){
			for(int j = i + L - 1; j <= i + R - 1 && j <= n; j ++ ){
				if(j > n)break;
				if(k < i || k > j)continue;
				sum = max(sum,a[j] - a[i-1]);
			}
		}
		ans =(ans ^ ((sum  % mod * k % mod) % mod)); 
	}
	return ans;
}

signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i = 1; i <= n; i ++ ){
		cin>>a[i];
		a[i] += a[i-1];
	}
	cin>>m;
	for(int i = 1; i <= m; i ++ ){
		cin>>L>>R;
		cout<<ans(L,R)<<"\n";
	} 
}
