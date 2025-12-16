#include<bits/stdc++.h>
using namespace std;
int n,a[50005],q,l,r;
unsigned long long as,pp;
long long b[50005],ps;
inline int read(){
	int f=1;
	int x=0;
	char ch=getchar();
	while(ch<'0'||'9'<ch){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while('0'<=ch&&ch<='9'){
		x=(x<<1)+(x<<3)+(ch-'0');
		ch=getchar();
	}
	return x*f;
}
inline void w(unsigned long long x){
	if(x<0) putchar('-'),x=-x;
	if(x>9) w(x/10);
	putchar(x%10+'0');
	return;
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(int i=1;i<=n;i++) a[i]=read();
	for(int i=1;i<=n;i++){
		b[i]=b[i-1]+a[i];
	}
	q=read();
	while(q--){
		l=read();
		r=read();
		as=0;
		for(int i=1;i<=n;i++){
			ps=-1e15;
			for(int ln=l;ln<=r;ln++){
				for(int j=max(1,i-ln+1);j<=i;j++){
					ps=max(ps,b[j+ln-1]-b[j-1]);
				}
			}
			pp=i*ps;
			as^=(i*ps);
		}
		w(as);
		putchar('\n');
	}
	return 0;
}
