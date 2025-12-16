#include <bits/stdc++.h>//I can't understand what this problem wants me to do.
using namespace std;
#define max(a,b) (a>b?a:b)
#define min(a,b) (a<b?a:b)
unsigned long long k,k2;
long long sum[100005],a[100005];
int n,q,L,R;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin >> n;
	for(int i = 1;i <= n;++i) cin >> a[i];
	for(int i = 1;i <= n;++i) sum[i] = sum[i-1] + a[i];
	cin >> q;
	while(q--){
		cin >> L >> R;
		cout << sum[R] - sum[L-1] << "\n";
	}
	return 0;
}
