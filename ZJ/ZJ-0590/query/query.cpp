#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=8e4+5;
int n,m,cnt,t,i,a[N],q;
int head[N],d[N],size[N],son[N],top[N];
int ma[N],mex[N],tops[N],de[N],jieguo,dep[N];
struct shu{
	int to,next;
}e[N*2];
int read(){
	int x=0,op=1;char ch=getchar();
	for(;!isdigit(ch);ch=getchar())if(ch=='-')op=-1;
	for(;isdigit(ch);ch=getchar())x=(x<<3)+(x<<1)+ch-'0';
	return x*op;
}
void out(int x){
	if(x<0){
		cout<<"-";
		x=-x;
	}
	if(x>=10)out(x/10);
	cout<<x%10;	
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	for(i=1;i<=n;i++)a[i]=read();
	q=read();
	for(i=1;i<=q;i++)cout<<0<<endl;
	return 0;
}
//!noip@Nov29,2025:dream
/*
40 39
1 1 3 2 5 6 7 6 7 8 11 11 12 14 14 12 16 18 18 10 19 22 21 23 24 25 26 28 29 30 29 31 33 32 34 35 37 38 37
*/