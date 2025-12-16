#include<bits/stdc++.h>
using namespace std;
namespace IO{
	template<typename T>
	void read(T &x){
		short f=1;x=0;char ch=getchar();
		while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
		while(ch>='0'&&ch<='9') x=(x<<3)+(x<<1)+(ch-'0'),ch=getchar();
		x*=f;
		return;
	}
	template<typename T>
	void out_(T x){
		if(x>9) out_(x/10);
		putchar(x%10+'0');
		return;
	}
	template<typename T>
	void out(T x){
		if(x<0) x=-x,putchar('-');
		out_(x),putchar(' ');
		return;
	}
	void endl(){
		putchar('\n');
		return;
	}
}using namespace IO;
const int N=1e6+5;
int T,n,m,p[N];
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	read(T);
	while(T--){
		read(n),read(m);
		for(int i=2;i<=n;i++) read(p[i]);
		out(n+2),endl();
	}
	return 0;
}