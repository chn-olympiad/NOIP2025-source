#include<bits/stdc++.h>
#define ull unsigned long long
#define N 50010
using namespace std;
int n,a[N];
ull ans[N],s[N];
int read() {
	int x=0,f=1;
	char ch=getchar();
	while (ch<'0'||ch>'9') {
		if (ch=='-') f=-1;
		ch=getchar();
	}
	while (ch>='0'&&ch<='9') {
		x=(x<<1)+(x<<3)+(ch^48);
		ch=getchar();
	}
	return x*f;
}
int main() {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for (int i=1;i<=n;i++) {
		a[i]=read();
		s[i]=s[i-1]+a[i];
	}
	int q=read();
	while (q--) {
		int L=read(),R=read();
		for (int len=L;len<=R;len++) {
			for (int i=1;i+len-1<=n;i++) {
				int l=i,r=i+len-1;
				for (int j=i;j<=i+len-1;j++) {
					ans[j]=max(ans[j],s[r]-s[l-1]);
				}
			}
		}
		ull sum=ans[1];
		for (int i=2;i<=n;i++) {
			sum^=i*ans[i];
		}
		cout<<sum<<endl;
	}
	return 0;
}
