#include<bits/stdc++.h>
using namespace std;

unsigned long long ans;
long long maxn[50010];
int a[50010],sum[50010];

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n,q;
	cin>>n;
	for(int i = 1; i <= n; i++) cin>>a[i],sum[i]=sum[i-1]+a[i];
	cin>>q;
	while(q--) {
		memset(maxn,-0x3f,sizeof(maxn));
		ans=0;
		int x,y;
		cin>>x>>y;
		for(int len = x; len <= y; len++) {
			for(int l = 1,r = len; r <= n; l++,r++) {
				int cnt=sum[r]-sum[l-1];
				for(int k = l;k <= r;k++) maxn[k]=max(maxn[k],(long long)cnt);
			}
		}for(long long i = 1;i <= n;i++) ans^=i*maxn[i];
		cout<<ans<<'\n';
	}
	return 0;
}

