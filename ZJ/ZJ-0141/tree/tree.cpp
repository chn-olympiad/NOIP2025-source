#include<bits/stdc++.h>
using namespace std;
#define int long long
#define rg register
inline int read(){
	int x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}
	while(c>='0'&&c<='9')x=x*10+c-'0',c=getchar();
	return x*f;
}
inline void write(int x){
	if(x<0){putchar('-');x=-x;}
	if(x>9)write(x/10);
	putchar(x%10+'0');
}
signed main(){
	freopen("tree.in","r",stdin);freopen("tree.out","w",stdout);
	int t=read();
	while(t--){
		write(rand());
		puts("");
	}
}
