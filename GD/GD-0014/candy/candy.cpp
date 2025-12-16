#include<bits/stdc++.h>
using namespace std;
#define int long long
#define f(i,j,k) for(int i=j;i<=k;++i)
#define g(i,j,k) for(int i=j;i>=k;--i)
int n,m,s,l;
inline int read(){
	int x=0,f=1;char ch=getchar();
	for(;'0'>ch||ch>'9';ch=getchar())if(ch=='-')f=-f;
	for(;'0'<=ch&&ch<='9';ch=getchar())x=(x<<3)+(x<<1)+(ch^48);
	return x*f;
}
void write(int x){if(x>9)write(x/10);putchar(x%10+48);}
const int N=2e5;
int a[N],x,y;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout); 
	n=read();m=read();s=9e9;
	f(i,1,n){
		x=read();y=read();
		a[i]=x;s=min(s,x+y);
	}
	sort(a+1,a+n+1);
	l=m/s*2;
	f(i,1,n){
		a[i]+=a[i-1];
		if(m<a[i])break;
		l=max(l,i+(m-a[i])/s*2);
	}
	write(l);
	return 0;
}
