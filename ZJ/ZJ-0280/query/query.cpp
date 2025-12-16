#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;
namespace IO{
	inline int read(){
		int res=0;
		bool flg=true;
		char c=getchar();
		while(c<'0'||'9'<c){
			if(c=='-') flg=false;
			c=getchar();
		}
		while('0'<=c&&c<='9'){
			res=(res<<3)+(res<<1)+(c&15);
			c=getchar();
		}return flg?res:-res;
	}
	inline void print(ull num){
		if(num>9) print(num/10);
		putchar('0'+num%10);
		return;
	}
	inline void write(ull num){
		print(num);
		putchar('\n');
		return;
	}
}
using namespace IO;
const int kMaxN=3e3+5;
const ll inf=1e16;
int n,m;
ll a[kMaxN];
ll f[kMaxN][kMaxN];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
//	freopen(".in","r",stdin);
//	freopen(".out","w",stdout);
	int i,j,k,len;
	ll tmp;
	n=read();
	for(i=1;i<=n;++i) a[i]=read();
	for(i=1;i<=n;++i)
		for(j=1;j<=n;++j)
			f[i][j]=-inf;
	for(i=1;i<=n;++i){
		tmp=0;
		for(j=i;j<=n;++j){
			tmp+=a[j];
			len=j-i+1;
			for(k=i;k<=j;++k)
				f[k][len]=max(f[k][len],tmp);
		}
	}
	m=read();
	int l,r;
	ull ans=0;
	for(i=1;i<=m;++i){
		l=read(),r=read();
		ans=0;
		for(j=1;j<=n;++j){
			tmp=-inf;
			for(k=l;k<=r;++k)
				tmp=max(tmp,f[j][k]);
			ans=ans^((ull)j*tmp);
		}
		write(ans);
	}
	
	return 0;
}
/*







*/
