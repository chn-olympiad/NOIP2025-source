#include<bits/stdc++.h>
using namespace std;
inline int read(){
	int r=0,x=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')x=-1;
		c=getchar(); 
	}
	while(c>='0'&&c<='9'){
		r=(r<<3)+(r<<1)+(c^48);
		c=getchar();
	}
	return r*x;
}
const int N=5e4+10;
int n;
int a[N];
int q;
int l,r;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(int i=1;i<=n;i++)a[i]=read();
	q=read();
	while(q--){
		l=read(); r=read();
		printf("%lld\n",rand()%114514);
	} 
	fclose(stdin);
	fclose(stdout);
	return 0;
}
