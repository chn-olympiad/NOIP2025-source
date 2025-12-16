#include<bits/stdc++.h>
#define ull unsigned long long
#define int long long
using namespace std;
const int N=2e5+10;
int n,Q,a[N];
int read()
{
	register int x=0,t=1;
	register char ch=getchar();
	while(ch<'0' || ch>'9'){
		if(ch=='-') t=-1;
		ch=getchar();
	}
	while(ch>='0' && ch<='9'){
		x=(x<<1)+(x<<3)+(ch^48);
		ch=getchar();
	}
	return x*t;
}
bool flag=0;
int sum[N];
struct node
{
	int l,r;
}qq[N];
namespace C1
{
	int f[3010][3010],q[N],ans[N];
	void work()
	{
		for(int i = 1;i<=n;i++) sum[i]=sum[i-1]+a[i];
		for(int i = 1;i<=n;i++){
			for(int j = 1;j<=n;j++){
				f[i][j]=sum[i+j-1]-sum[i-1];
			}
		}
		for(int i = 1;i<=Q;i++){
			for(int j = 1;j<=n;j++) ans[j]=-1e9;
			for(int k = qq[i].l;k<=qq[i].r;k++){
				int l=1,r=0;
				for(int j = 1;j<=n;j++){
					while(l<=r && q[l]+k-1<j) l++;
					while(l<=r && f[q[r]][k]<f[q[j]][k]){
						r--;
					}
					q[++r]=j;
					ans[j]=max(ans[j],f[q[l]][k]);
				}
			}
			ull res=0;
			for(int j = 1;j<=n;j++){
				ull p=j*ans[j];
			//	cout << j << " " << ans[j] << '\n';
				res=res^p;
			}
			cout << res << '\n';
		}
	}
}
namespace C2
{
	int f[50010][33],q[N],ans[N];
	void work()
	{
		for(int i = 1;i<=n;i++) sum[i]=sum[i-1]+a[i];
		for(int i = 1;i<=n;i++){
			for(int j = 1;j<=33;j++){
				f[i][j]=sum[i+j-1]-sum[i-1];
			}
		}
		for(int i = 1;i<=Q;i++){
			for(int j = 1;j<=n;j++) ans[j]=-1e9;
			for(int k = qq[i].l;k<=qq[i].r;k++){
				int l=1,r=0;
				for(int j = 1;j<=n;j++){
					while(l<=r && q[l]+k-1<j) l++;
					while(l<=r && f[q[r]][k]<f[q[j]][k]){
						r--;
					}
					q[++r]=j;
					ans[j]=max(ans[j],f[q[l]][k]);
				}
			}
			ull res=0;
			for(int j = 1;j<=n;j++){
				ull p=j*ans[j];
			//	cout << j << " " << ans[j] << '\n';
				res=res^p;
			}
			cout << res << '\n';
		}
	}
}
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(int i = 1;i<=n;i++) a[i]=read();
	Q=read();
	for(int i = 1;i<=Q;i++){
		qq[i].l=read(),qq[i].r=read();
	}
	if(n<=3000){
		C1::work();
	}
	else{
		C2::work();
	}
	return 0;
}