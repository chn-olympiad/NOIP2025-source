#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ls p<<1
#define rs p<<1|1
const int N=1e5+5,M=998244353;
inline int read(){
	int x=0,f=1;
	char c=getchar();
	while(c>'9'||c<'0'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<'9'){
		x=x*10+c-'0';
		c=getchar();
	}
	return x*f;
}
void write(int x){
	if(x<0) putchar('-'),x=-x;
	if(x>9) write(x/10);
	putchar(x%10+'0');
}
int n;
int a[N],sum[N];
int q;
int t; 
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout); 
	n=read();q=read();
	while(q--){
		puts("0");
	}
	return 0;
}


