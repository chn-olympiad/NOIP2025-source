#include <iostream>
#include <cstdio>
#define int long long
using namespace std;
int n,a[50010],b[50010],as[50010],q,l,r,ppp[50010];
void work1(void) {
	int l,r;
	for (int i=1;i<=n;i++) b[i]=a[i]+b[i-1];
	cin >> l >> r;
	for (int i=1;i<=n;i++) as[i]=-1e18;
	for (int i=l;i<=r;i++)
		for (int j=1;j+i-1<=n;j++)
			for (int kk=j;kk<=j+i-1;kk++)
				as[kk]=max(as[kk],b[j+i-1]-b[j-1]);
	unsigned long long tk=0;
	for (int i=1;i<=n;i++) {
		tk^=(unsigned long long)((i*(unsigned long long)(as[i])));
	}
	cout << tk;
}
signed main(void) {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	cin >> n;
	for (int i=1;i<=n;i++) cin >> a[i];
	cin >> q;
	if (q==1&&n<=1000) {
		work1();
		return 0;
	}
	for (int ll,rr;q--;) {
		for (int i=1;i<=n;i++) b[i]=a[i]+b[i-1];
		cin >> ll >> rr;
		for (int i=1;i<=n;i++) as[i]=-1e18;
		for (int i=ll;i<=rr;i++)
			for (int j=1;j+i-1<=n;j++) {
				as[j]=b[j+i-1]-b[j-1];
			}
		unsigned long long tk=0;
		int l=1,r=0;
		for (int i=1;i<=n;i++) {
			if (l<=r&&ppp[l]+ll-1<i) l++;
			for (;l<=r&&as[ppp[r]]<as[i];) r--;
			ppp[++r]=i;
			tk^=(unsigned long long)((i*(unsigned long long)(as[ppp[l]])));
		}
		cout << tk << endl;
	}
	return 0;
}
