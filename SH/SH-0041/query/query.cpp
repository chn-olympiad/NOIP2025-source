#include<bits/stdc++.h>
using namespace std;
const int N = 5e4+5;
typedef long long ll;
typedef unsigned long long ull;
int n;
ll a[N];
ll st[3005][3005],s[3005];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i = 1;i<=n;i++) scanf("%lld",&a[i]);
	for(int i = 1;i<=n;i++) s[i] = s[i-1] + a[i];
	for(int i = 1;i<=n;i++){
		for(int j = 1;j<=n;j++){
			st[i][j] = -1e18;
		}
	}
	for(int len = 1;len<=n;len++){
		for(int i = 1;i<=n;i++){
			for(int l = max(1,i-len+1);l+len-1 <= n && l<=i;l++){
				int r = l+len-1;
				st[i][len] = max(st[i][len],s[r]-s[l-1]); 
			}
		}
	}/*
	for(int i = 1;i<=n;i++){
		for(int j = 1;j<=n;j++){
			cout << st[i][j] <<" ";
		}
		cout<<endl;
	}*/
	int q;scanf("%d",&q);
	while(q--){
		int l,r;scanf("%d%d",&l,&r);
		ull ans = 0;
		for(int i = 1;i<=n;i++){
			ll res = -1e18;
			for(int j = l;j<=r;j++){
				res = max(res,st[i][j]);
			}
			ull tmp = res;
			//cout << res << endl;
			ans ^= (tmp * (ull)i);
		}
		printf("%llu\n",ans);
	}
	return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/
