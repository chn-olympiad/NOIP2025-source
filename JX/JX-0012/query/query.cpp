#include<bits/stdc++.h>
#define int long long

using namespace std;

const int N = 50005, INF = 1e9;

int n,q,arr[N];
multiset<int> S,S2;
int mx[N],del[N],ans[3005][3005],ans2[50005][50];

signed main() {
	cin >> n;
	for(int i=1;i<=n;++i) cin >> arr[i];
	cin >> q;

	int lc=1,rc=n;
	if(n>10000) rc=32;
	for(int i=lc;i<=rc;++i) {
		S2.clear();memset(mx,0,sizeof(mx));
		for(int j=1;j<=i;++j) S2.insert(arr[j]);
		for(int j=i;j<=n;++j) {
			mx[j]=*(S2.rbegin());
			S2.erase(S2.find(arr[j-i+1]));
		}
		cout << 111 << endl;
		S2.clear();
		for(int j=n;j>=1;--j) {
			if(j>=i) S2.insert(mx[j]);
			if(j+i<=n) S2.erase(S2.find(mx[j+i]));
			if(n>10000)
			ans2[j][i] = *(S2.rbegin());
			else
			ans[j][i] = *(S2.rbegin());
		}
		cout << 111 << endl;
	}

	unsigned long long as=0;int l,r;
	for(int i=1;i<=q;++i) {
		cin >> l >> r;
		int k=-INF;
		for(int j=1;j<=n;++j) {
			k=-INF;
			for(int k=l;k<=r;++k)
				k=max(ans[j][k],k);
			as ^= (unsigned long long)(i)*k;
		}
		cout << as << '\n';
	}

	return 0;
}