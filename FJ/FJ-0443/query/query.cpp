#include <bits/stdc++.h>

using namespace std;

int main() {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;
	scanf("%d",&n);
	int data[n+5];
	for (int i = 1;i<=n;i++) {
		scanf("%d",data+i);
	}
	long long qzh[n+5];
	qzh[0] = 0;
	for (int i =1;i<=n;i++) {
		qzh[i] = data[i] + qzh[i-1];
	}
	int q;
	scanf("%d",&q);
	for (int i = 0;i<q;i++) {
		int l,r;
		scanf("%d%d",&l,&r);
		long long value = 0;
		for (int j = 1;j<=n;j++) {
			long long maxV = -0x7f7f7f7f7f7f7f7f;
			for (int start = max(1,j-r+1);start<=j;start++) {
				for (int end =min(start+r-1,n);end>=j;end--) {
					if (end-start + 1> r) {
						continue;
					}
					if (end - start + 1 <l) {
						break;
					}
					maxV = max(qzh[end]-qzh[start-1],maxV);
				}
			}
			value = value^(j*maxV);
		}
		printf("%lld\n",value);
	}
	return 0;
}
