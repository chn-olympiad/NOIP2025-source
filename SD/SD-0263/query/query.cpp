#include <bits/stdc++.h>
#define int long long
#define ull unsigned long long
#define endl "\n"
#define getchar() getchar_unlocked()
using namespace std;
inline int read() {
	int x=0,f=1; char ch=getchar();
	while(ch<'0'||ch>'9') { if(ch=='-') f=-1; ch=getchar(); }
	while(ch>='0'&&ch<='9') { x=(x<<3)+(x<<1)+(ch^48); ch=getchar(); }
	return x*f;
}
const int maxn=50010;
const int inf=0x3f3f3f3f3f3f3f3f;
int a[maxn],b[maxn],res[maxn];
int max(int a,int b) { return a>b?a:b; }
void looktime() { cerr<<1.0*clock()/CLOCKS_PER_SEC*1000<<"ms"<<endl; }
signed main() {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int n=read();
	for(int i=1;i<=n;i++) a[i]=read();
	for(int i=1;i<=n;i++) b[i]=b[i-1]+a[i],res[i]=-inf;
	int q=read();
	while(q--) {
		int L=read(),R=read();
		for(int len=L;len<=R;len++) {
			for(int l=1;l+len-1<=n;l++) {
				int r=l+len-1;
				int sum=b[r]-b[l-1];
				for(int i=l;i<=r;i++)
					res[i]=max(res[i],sum);
			}
		}
		ull ans=0;
		for(int i=1;i<=n;i++) ans^=i*res[i],res[i]=-inf;
		cout<<ans<<endl;
	}
	looktime();
	return 0;
}
