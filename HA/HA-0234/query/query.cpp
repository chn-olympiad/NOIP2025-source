#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
inline ll read(){
	ll n=0; int f=1;
	char c=getchar();
	while(c<'0' || c>'9') {if(c=='-') f=-1; c=getchar();}
	while(c>='0' && c<='9') n=(n<<1)+(n<<3)+c-'0',c=getchar();
	return n*f;
}
const int N=1e5+5;
ll a[N],s[N];
int n,q;
int main(){
//	system("fc query.out query3.ans");
//	return 0;
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout); 
	n=read();
	for(int i=1;i<=n;i++) a[i]=read(),s[i]=s[i-1]+a[i];
	q=read();
	while(q--){
		int l=read(),r=read();
		static ll ans[N];
		for(int i=1;i<=n;i++) ans[i]=-2e18;
		static int Q[N],ql,qr;
		for(int i=l;i<=r;i++){
			ql=1,qr=0;
			for(int j=1;j<=n;j++){
				while(ql<=qr && Q[ql]+i-1<j) ql++;
				if(j+i-1<=n){
					ll val=s[j+i-1]-s[j-1];
					while(ql<=qr && s[Q[qr]+i-1]-s[Q[qr]-1]<=val) qr--;
					Q[++qr]=j;
				}
				ans[j]=max(ans[j],s[Q[ql]+i-1]-s[Q[ql]-1]);
			}
		}
		ull res=0;
		for(int i=1;i<=n;i++) res^=(ull)ans[i]*(ull)i;
		printf("%llu\n",res);
	}

	return 0;
}

