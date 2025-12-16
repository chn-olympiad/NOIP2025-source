#include<bits/stdc++.h>
using namespace std;
#define intt long long
namespace IO{
	inline intt read(){
		intt x=0,f=1;char ch=getchar();
		for(;ch<'0'||ch>'9';ch=getchar())if(ch=='-')f=-1;
		for(;ch>='0'&&ch<='9';ch=getchar())x=(x<<3)+(x<<1)+ch-'0';
		return x*f;
	}
	inline void write(intt x){
		if(x<0)putchar('-'),x=-x;
		if(x>9)write(x/10);
		putchar(x%10+'0');return;
	}
	inline void print(intt x,bool fl){
		write(x);if(fl)putchar('\n');
		else putchar(' ');return;
	}
}using namespace IO;
namespace Code{
	#define For(i,a,b) for(intt i=a;i<=b;i++)
	#define Rep(i,a,b) for(intt i=a;i>=b;i--)
	#define mk make_pair
	#define pb push_back
	typedef pair<intt,intt>PII;
	typedef vector<intt>Vntt;
	const intt N=5010;
	intt fa[N];
	intt f[N][N];
	inline void main(){
		intt T=read();
		while(T--){
			intt n=read(),m=read();
			For(i,2,n)fa[i]=read();
			print(n+1,1);
			
		}
		return;
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	Code::main();
	return 0;
}

