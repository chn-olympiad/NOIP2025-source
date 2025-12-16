#include<bits/stdc++.h>
using namespace std;
const int N=3e3+5,M=5e4+5,T=1050;
int a[M],q[M],L[T],R[T];
long long s[M],g[N][N],f[M],k[M],h[M][35];
int main() {
	ios::sync_with_stdio(0),cin.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i],s[i]=s[i-1]+a[i];
	int t;cin>>t;int mx=0;
	for(int i=1;i<=t;i++) {
		cin>>L[i]>>R[i];mx=max(mx,R[i]);
	}
	if(n<=N) {
		for(int len=1;len<=n;len++) {
			int head=1,tail=0;
			for(int i=1;i<=n;i++) {
				while(head<=tail&&q[head]<i) head++;
				if(i+len-1<=n) {
					int j=i+len-1;f[j]=s[j]-s[i-1];
					while(head<=tail&&f[q[tail]]<f[j]) tail--;
					q[++tail]=j;
				}
				if(head<=tail) g[i][len]=f[q[head]];
			}
		}
		for(int c=1;c<=t;c++) {
			unsigned long long ans=0;
			for(int i=1;i<=n;i++) {
				long long K=-4e18;
				for(int len=L[c];len<=R[c];len++) K=max(K,g[i][len]);
				ans^=1ull*K*i;
			}
			cout<<ans<<"\n";
		}
	}
	else if(mx<=40) {
		for(int len=1;len<=mx;len++) {
			int head=1,tail=0;
			for(int i=1;i<=n;i++) {
				while(head<=tail&&q[head]<i) head++;
				if(i+len-1<=n) {
					int j=i+len-1;f[j]=s[j]-s[i-1];
					while(head<=tail&&f[q[tail]]<f[j]) tail--;
					q[++tail]=j;
				}
				if(head<=tail) h[i][len]=f[q[head]];
			}
		}
		for(int c=1;c<=t;c++) {
			unsigned long long ans=0;
			for(int i=1;i<=n;i++) {
				long long K=-4e18;
				for(int len=L[c];len<=R[c];len++) K=max(K,h[i][len]);
				ans^=1ull*K*i;
			}
			cout<<ans<<"\n";
		}
	}
	else {
		for(int c=1;c<=t;c++) {
			unsigned long long ans=0;
			for(int len=L[c];len<=R[c];len++) {
				memset(k,-0x3f,sizeof(k));
				int head=1,tail=0;
				for(int i=1;i<=n;i++) {
					while(head<=tail&&q[head]<i) head++;
					if(i+len-1<=n) {
						int j=i+len-1;f[j]=s[j]-s[i-1];
						while(head<=tail&&f[q[tail]]<f[j]) tail--;
						q[++tail]=j;
					}
					if(head<=tail) k[i]=max(k[i],f[q[head]]);
				}
			}
			for(int i=1;i<=n;i++) ans^=1ull*k[i]*i;
			cout<<ans<<"\n";
		}
	}
	return 0;
}
