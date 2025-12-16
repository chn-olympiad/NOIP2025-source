#include <bits/stdc++.h>
using namespace std;
#define int long long
namespace io{
	inline int read(){
		int ret=0,f=1;
		char ch=getchar();
		for (;ch<'0'||ch>'9';ch=getchar()) if (ch=='-') f=0;
		for (;ch>='0'&&ch<='9';ch=getchar()) ret=ret*10+(ch^48);
		return f?ret:-ret;
	}
	inline void write(unsigned long long x){
		while (x) write(x/10);
		putchar(x%10+'0');
	}
}
const int p=LONG_LONG_MAX-1;
inline unsigned int qpow(int a,int b){
	unsigned int res=1;
	while (b){
		if (b&1) res=res*a;
		a=a*a;
		b>>=1;
	}
	return res;
}
inline int inv(int x){
	return qpow(x,p-2);
}
using namespace io;
int n,q,a[50002],sum[50002];

signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	cin>>n;
	for (int i=1;i<=n;i++) cin>>a[i],sum[i]=sum[i-1]+a[i];
	cin>>q;
	int ans=0;
	unsigned long long anss=0;
	unsigned long long s=qpow(2,63);
	unsigned long long mx=s-1+s;
//	cout<<mx<<endl;
	while (q--){
		int l,r;cin>>l>>r;
		for (int i=1;i<=n;i++){
			ans=-1e18;
			for (int j=l;j<=r;j++){
				for (int k=max(1ll,i-j+1);k<=min(i,n-j+1);k++){
					ans=max(ans,sum[k+j-1]-sum[k-1]);
				}
			}
//			cout<<ans<<" ";
//			if (ans<0) ans=inv(ans);
			ans*=i;
			if (ans<0){
				ans=ans+s;
				ans=ans+s;
			}
			if (i==1) anss=ans;
			else anss=anss^ans;
		}
		cout<<anss<<endl;
	}
	return 0;
}

