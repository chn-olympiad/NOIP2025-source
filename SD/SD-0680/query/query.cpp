#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e6+5;
inline int qread(){
	#define qr qread()
	int x=0,t=1,c=getchar();
	while(c<'0'||c>'9'){
		t^=(c=='-');
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=(x<<3)+(x<<1)+c-'0';
		c=getchar(); 
	}
	return (t?x:-x); 
}
inline void qwrite(unsigned long long x){
	#define qw(_) qwrite(_)
	#define qws(_) qw(_),putchar(' ')
	#define qwe(_) qw(_),putchar('\n')
	if(x<0) putchar('-'),x=-x;
	if(x>9) qw(x/10);
	putchar(x%10+'0');
	return;
}
int a[N],p[30005];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n=qr;
	for(int i=1;i<=n;i++) a[i]=qr+a[i-1];
	int T=qr;
	while(T--){
		int L=qr,R=qr;
		for(int i=1;i<=n;i++) p[i]=-1e18;
		for(int l=1;l<=n;l++){
			for(int r=l+L-1;r<=l+R-1&&r<=n;r++){
				for(int i=l;i<=r;i++){
					p[i]=max(p[i],a[r]-a[l-1]);
				}
			}
		}
		unsigned long long ans=0;
		for(int i=1;i<=n;i++) ans^=i*p[i];
		qwe(ans);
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
