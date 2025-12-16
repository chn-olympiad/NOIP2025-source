#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,m,ans,k,o,p,q,y[100100];
int read(){
	int x=0,f=1;
	char c=getchar();
	while('0'>c||c>'9'){
		if(c=='-')f=-1;
		c=getchar();
	}
	while('0'<=c&&c<='9'){
		x=x*10+c-'0';
		c=getchar();
	}
	return x*f;
}
struct u{
	int a,b,c;
	bool operator<(const u &w)const{
		if(c==w.c)return a>w.a;
		return c<w.c;
	}
}x[100100];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read();m=read();
	for(int i=1;i<=n;i++){
		x[i].a=read();x[i].b=read();x[i].c=x[i].a+x[i].b;
	}
	sort(x+1,x+1+n);k=x[1].c;
	for(int i=1;i<n;i++)y[i]=x[i+1].a;
	sort(y+1,y+n);
	for(int i=0;i<n;i++){
		o+=y[i];
		if(o>m)break;
		p=(m-o)/k;q=(m-o)%k;p*=2;
		if(q>=x[1].a)p++;
		p+=i;ans=max(ans,p);
	}
	printf("%lld",ans);
	return 0;
}
/*
2 10
4 1
3 3

4

3 15
1 7
2 3
3 1

7
*/
