#include<bits/stdc++.h>
const int QWQ=5e4+5;
using namespace std;
using LL=long long;
using ull=unsigned long long;
inline LL read(){
	LL x=0,f=1; char ch=getchar();
	for (;ch<'0'||ch>'9';ch=getchar())
		if (ch=='-') f=-1;
	for (;ch>='0'&&ch<='9';ch=getchar())
		x=(x<<1)+(x<<3)+(ch^48);
	return x*f;
}
int n,a[QWQ],m,L[QWQ],R[QWQ];
int q[QWQ],lg[QWQ];
LL sa[QWQ],w[QWQ],mx[QWQ][16];
inline LL ask(int l,int r){
	int g=lg[r-l+1];
	return max(mx[l][g],mx[r-(1<<g)+1][g]);
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	bool F1=1,F2=1;
	n=read();
	for (int i=2;i<=n;i++) lg[i]=lg[i>>1]+1;
	for (int i=1;i<=n;i++)
		a[i]=read(),sa[i]=sa[i-1]+a[i],mx[i][0]=sa[i];
	for (int j=1;j<=lg[n];j++)
	for (int i=1;i+(1<<j)-1<=n;i++)
		mx[i][j]=max(mx[i][j-1],mx[i+(1<<j-1)][j-1]);
	m=read();
	for (int i=1;i<=m;i++){
		L[i]=read(),R[i]=read();
		F1&=L[i]==R[i],F2&=R[i]<=32;
	}
	if (F1){
		for (int i=1;i<=m;i++){
			int len=L[i],l=1,r=0; ull res=0;
			for (int i=1;i<len;i++) w[i]=-1e18;
			for (int i=len;i<=n;i++) w[i]=sa[i]-sa[i-len];
			for (int i=1;i<=n+len-1;i++){
				for (;l<=r&&q[l]<=i-len;l++);
				if (i<=n) for (;l<=r&&w[q[r]]<=w[i];r--);
				q[++r]=i; if (i<len) continue;
				res^=((ull)w[q[l]]*(i-len+1));
			}
			printf("%llu\n",res);
		}
		return 0;
	}
	for (int i=1;i<=m;i++){
		ull res=0;
		for (int j=1;j<=n;j++){
			LL tmp=-1e18;
			for (int l=max(1,j-R[i]+1);l<=j;l++){
				if (l+L[i]-1>n) break;
				tmp=max(tmp,ask(max(j,l+L[i]-1),min(n,l+R[i]-1))-sa[l-1]);
			}
			res^=((ull)tmp*j);
		}
		printf("%llu\n",res);
	}
	return 0;
}
