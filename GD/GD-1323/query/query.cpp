#include<bits/stdc++.h>
#define pc putchar
#define fo(i,x,y) for(register int i=(x);i<=(y);++i)
using namespace std;
const int N=50010;
long long a[N],b[N];
template<typename lx>void input(lx &a){
	static char c=getchar();
	bool x=1;
	a=0;
	while(c<'0'||c>'9'){
		if(c=='-')
			x=0;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		a=(a<<3)+(a<<1)+(c^48);
		c=getchar();
	}
	a=x?a:-a;
}
template<typename lx>void print(lx a){
	if(a<0){
		pc('-');
		a=-a;
	}
	if(a>9)
		print(a/10);
	pc(a%10|48);
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n,m,x,y;
	input(n);
	fo(i,1,n){
		input(a[i]);
		a[i]+=a[i-1];
	}
	input(m);
	while(m--){
		unsigned long long t=0;
		input(x);
		input(y);
		fo(i,1,n)
			b[i]=-1e18;
		fo(i,x,y)
			fo(j,1,n-i+1){
				const long long s=a[j+i-1]-a[j-1];
				fo(k,j,j+i-1)
					b[k]=max(b[k],s);
			}
		fo(i,1,n)
			t^=(unsigned long long)i*(unsigned long long)b[i];
		print(t);
		pc('\n');
	} 
	return 0;
}
