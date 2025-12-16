#include <iostream>
#include <cstdio>
#include <algorithm>
#define int long long
#define Mod 998244353
using namespace std;
int c,t,n,m,a[5010],zuhe[5010][5010],pk[5010][5010],vvk[5010];
signed main(void) {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	cin >> c >> t;
	zuhe[0][0]=1;
	pk[0][0]=1;
	vvk[0]=1;
	for (int i=1;i<=5000;i++) {
		vvk[i]=(vvk[i-1]*2)%Mod;
		zuhe[i][0]=zuhe[i][i]=1;
		pk[i][0]=1;
		for (int j=1;j<i;j++) {
			zuhe[i][j]=(zuhe[i-1][j]+zuhe[i-1][j-1])%Mod;
			pk[i][j]=(zuhe[i][j]+pk[i][j-1])%Mod;
		}
		pk[i][i]=pk[i][i-1]+1;
	}
	for (;t--;) {
		cin >> n >> m;
		for (int i=1;i<=n;i++) {
			cin >> a[i];
			a[i]*=2;
		}
		sort(a+1,a+1+n);
//		for (int i=1;i<=n;i++) cout << a[i]/2 << " ";
//		cout << endl;
		int allans=0; // 不合法个数
		int cbans=1;
		for (int i=1;i<=n;i++) cbans=(cbans*2)%Mod;
		for (int i=1;i<=n;i++) {
			int you=(n-i);
			if (you>m-1) continue;
			int ct=a[i]/2;
			int p=upper_bound(a+1,a+1+n,ct)-a;
			if (p==i) {
				// 这种情况就是合法的吧
			} else {
				for (int j=p;j<i;j++) {
					if (a[i]==a[j]) continue;
					// 从 j 到 n 这几个点中，除去 j 到 i-1 这几个点，i+1 到 n 必须分裂使得其刚好有 m-1 个
					int ding=(i-1)-(j+1)+1; // j+1 到 i-1 的点个数，这些点可以少
					int cc=(m-1)-1-ding; // 还需要补几个
					// sum { C you cc-you ， C you cc-you+1 ，.... ， C you cc-you+ding }
					int l=max(0ll,cc-you),r=min(cc-you+ding,you);
//					if (r<0) continue;35314790
					int ans=0;
//					if (l==0) ans=pk[you][r];
//					else ans=(pk[you][r]-pk[you][l-1]+Mod)%Mod;
					for (int kkp=l;kkp<=r;kkp++) {
						ans+=zuhe[you][kkp]*zuhe[ding][kkp-cc+you]%Mod;
						ans%=Mod;
					}
//					cout << i << " " << j << " " << ans << " " << you << " " << l << " " << r << endl;
					// 到此为止，已经使得 i 前面有 m-1 个
					// p 往后的所有数中，找到一个 id 使得 a[j]+a[id]<a[i]，且把 id+1 到 p-1 删干净，方案为 1
					// a[id] < a[i]-a[j]
					int id=lower_bound(a+1,a+1+n,a[i]-a[j])-a-1;
//					int cp=0;
//					for (int ppp=id;ppp>=1;) {
//						int ckkk=id;
//						for (int ppp2=ppp;a[ppp2]==a[ppp];ppp2--) ckkk=ppp2;
//						int tms=ppp-ckkk+1;
//						cp+=vvk[tms]-1;
//						cp%=Mod;
//						ppp=ckkk-1;
//					}
					ans*=((vvk[id])%Mod);
					ans%=Mod;
					allans+=ans;
					allans%=Mod;
//					cout << "ps " << " " << ans << endl;
				}
			}
		}
		cout << (cbans-allans+Mod)%Mod << endl;
	}
	return 0;
}
