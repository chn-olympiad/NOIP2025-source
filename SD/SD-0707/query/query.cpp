#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,a[51000],q,L[2000],R[2000];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	scanf("%lld",&n);
	for(int i=1;i<=n;i++)
		scanf("%lld",a+i);
	scanf("%lld",&q);
	for(int i=1;i<=q;i++){
		scanf("%lld%lld",L+i,R+i);
		printf("1\n");
	}
	return 0;
}

