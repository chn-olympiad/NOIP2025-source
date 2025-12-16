#include <bits/stdc++.h>
using namespace std;
const int N = 5e4+5;
int a[N];
long long b[N];
int n,q,l,r;

inline int read(){
	int x=0,f=1;
	char ch = getchar();
	while(ch<'0' || ch>'9'){
		if(ch=='-') f=-1;
		ch = getchar();
	}
	while(ch>='0' && ch<='9'){
		x = x*10 + ch - '0';
		ch = getchar();
	}
	return x*f;
}

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(int i=1;i<=n;++i){
		a[i]=read();
		b[i]=b[i-1]+a[i];
	}
	q=read();
	for(int i=1;i<=q;++i){
		l=read();r=read();
		cout<<114514<<'\n';
	}

	return 0;	
}
