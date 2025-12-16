#include<bits/stdc++.h>
#define LL long long
#define uLL unsigned long long
using namespace std;

const int N=5e4+10,M=N*2,inf=0x3f3f3f3f;

int read(){
	int x=0,f=1; char c=getchar();
	for(;!isdigit(c);c=getchar()) if(c=='-') f=-1;
	for(;isdigit(c);c=getchar()) x=(x<<3)+(x<<1)+c-48;
	return x*f;
}
int n,q;
int a[N],s[N],k[N];
void solve(){
	n=read();
	for(int i=1;i<=n;i++) a[i]=read(),s[i]=s[i-1]+a[i];
	q=read();
	while(q--){
		int L=read(),R=read();
		uLL res=0;
		for(int i=1;i<=n;i++){
			k[i]=-inf;
			for(int len=L;len<=R;len++){
				for(int l=1;l+len-1<=n;l++){
					int r=l+len-1;
					if(l>i||r<i) continue;
					k[i]=max(k[i],s[r]-s[l-1]);
				} 
			}
//			cout<<k[i]<<' '; 
			res^=i*k[i];
		}
		cout<<res<<endl;
	}
}

signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int T=1;
	while(T--){
		solve();
	}
}

