#include<bits/stdc++.h>
using namespace std;
#define max(a,b) (a>=b?a:b)
#define N 10005
#define int ll
typedef long long ll;
typedef unsigned long long ull;
inline int read(){
	register int x=0,f=1;char ch=getchar();
	while(!isdigit(ch)){if (ch=='-')f=-1;ch=getchar();}
	while(isdigit(ch)){x=(x<<3)+(x<<1)+(ch^48);ch=getchar();}
	return x*f;
}
int n,q;
int a[N];
int sum[N],len[N][N];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(int i=1;i<=n;i++){
		a[i]=read();
		sum[i]=sum[i-1]+a[i];
	}
	q=read();
	while(q--){
		int ql=read(),qr=read();
		ull ans=0;
		for(int i=1;i<=n;i++){
			ll k=-1e18;
			for(int len=ql;len<=qr;len++)
				for(int l=max(1ll,i-len+1);l<=i;l++){
					int r=l+len-1;
					if (r>n)continue;
					k=max(k,sum[r]-sum[l-1]);
				}
			ans^=i*k;
		}
		cout<<ans<<'\n';
	}
	return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/ 
