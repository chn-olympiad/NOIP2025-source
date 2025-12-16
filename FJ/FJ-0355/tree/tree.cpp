#include <bits/stdc++.h>
#define re register
#define ll long long
#define pt putchar
#define pb push_back
#define mk make_pair
using namespace std;
//这个快读和快写有可能需要改一下，调整
inline int read()
{
	re int x=0,w=1;
	char c=getchar();
	while(c<'0' || c>'9'){
		if (c=='-') w=-1;
		c=getchar();
	}
	while(c>='0' && c<='9'){
		x=x*10+(c-'0');
		c=getchar();
	}
	return x*w;
 } 
//这里x的数据范围自己好好看看 
inline void out(ll x)
{
	if (x<0) pt('-'),x=-x;
	if (x<10) pt(x+'0');
	else out(x/10),pt(x%10+'0');
}
signed main()
{
	
 } 
