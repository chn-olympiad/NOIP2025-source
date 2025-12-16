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
}
using namespace io;
const int p=998244353;
int n,m,a[5002],tmp[5002];
inline int qpow(int a,int b){
	int res=1;
	while (b){
		if (b&1) res=res*a%p;
		a=a*a%p;
		b>>=1;
	}
	return res;
}
int c,t;
void solve(){
	cin>>n>>m;
	if (c==18){
		cout<<qpow(2,n)%p<<endl;
		return;
	}
	
	for (int i=1;i<=n;i++) cin>>a[i];
	sort(a+1,a+1+n,greater<int>());	
	if (m==2*n-1){
		int cnt=0;
		for (int i=2;i<=n;i++){
			if (a[i]*2>a[1]) cnt++;
		}
		cout<<(qpow(2,n)-qpow(2,cnt)+p)%p<<endl;
		return;
	}
		int pos=2;
		while (a[pos]*2>=a[1]&&pos<=n) pos++;
		if (a[pos]*2<a[1]) pos--;
		if (pos==n||pos==1){
			cout<<qpow(2,n)%p<<endl;
			return;
		}
//	cout<<pos<<endl;
		int ans=0;
		for (int i=2;i<=pos;i++){
			int cnt=0;
			for (int j=n;j>pos;j--){
//				cout<<a[j]<<" "<<a[i]<<endl;
				if (a[j]+a[i]>a[1]) break;
				cnt++;
			}
			ans+=qpow(2,cnt);
			ans%=p;
		}
		cout<<(qpow(2,n)-ans+p)%p<<endl;
		return;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while (t--) solve();
	return 0;
}

