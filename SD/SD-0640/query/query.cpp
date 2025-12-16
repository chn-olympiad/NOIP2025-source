#include<bits/stdc++.h>
#define ll long long
#define u unsigned
#define lf long louble
#define INT_MAX 0x7fffffff
#define LL_INT_MAX 0x7fffffffffffffffll
#define max(a,b) ((a)>(b)?(a):(b))
#define min(a,b) ((a)<(b)?(a):(b))
#define file(x) freopen(x".in","r",stdin),freopen(x".out","w",stdout);
using namespace std;
namespace io
{
	template<typename T> inline void iread(T &x)
	{
		x=0; int w=1; char c=' ';
		while(!isdigit(c)&&c!='-') c=getchar();
		if(c=='-'){w=-1; c=getchar();}
		while(isdigit(c)){x=x*10-'0'+c;c=getchar();}
		x*=w;
	}
	template<typename T> inline void write(T x)
	{
		if(x>10) write(x/10);
		putchar(x%10+'0');
	}
}
using io::iread;
using io::write;
signed main()
{
	file("query");
	puts("ERR");
	return 0;
}

