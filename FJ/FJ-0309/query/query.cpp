#include<bits/stdc++.h>
using namespace std;
#define int long long
#define ull unsigned long long
#define gc getchar()
inline int rd(){
	int x=0,f=1;char c=gc;
	while(c<'0'||c>'9')f=c=='-'?-1:f,c=gc;
	while('0'<=c&&c<='9')x=(x<<1)+(x<<3)+c-48,c=gc;
	return f*x;
}
inline void rt(ull x){
	if(x<0)putchar('-'),x=-x;
	if(x>9)rt(x/10);
	putchar(x%10+'0');
	return;
}
const int N=5e4+5;
int n,a[N],q,su[N];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=rd();
	for(int i=1;i<=n;++i)a[i]=rd(),su[i]=su[i-1]+a[i];
	q=rd();
	while(q--){
		ull ans=0;
		int L=rd(),R=rd();
		for(int i=1;i<=n;++i){
			int ma=-1e18;
			for(int len=L;len<=R;++len){
				int l=1,r=len;
				if(i>r)r=i,l=i-len+1;
				while(l<=i&&r<=n)
				ma=max(ma,su[r]-su[l-1]),
				++l,++r;
			}
			ans^=(ull)i*ma;
		}
		rt(ans),putchar('\n');
	}
	return 0;
}

