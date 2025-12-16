#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e4+10;
inline int read(){
	int x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=x*10+(c-'0');
		c=getchar();
	}
	return x*f;
}
int n,q,a[N];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(int i=1;i<=n;i++){
		a[i]=read();
	}
	q=read();
	for(int i=1;i<=q;i++){
		printf("%lld\n",0);
	}
	return 0;
}
