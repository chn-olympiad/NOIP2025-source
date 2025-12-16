#include<bits/stdc++.h>
using namespace std;
const int N=5e4+5;
inline int read(){
	int f=0,x=1;char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') x=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		f=f*10+ch-'0';
		ch=getchar();
	}
	return f*x;
}
int n,q;
int a[N];
int k[N];
int lk[N];//end up with i
int rk[N];//begin  with i
int mk[N];//i and i+1
int mkr[N];//i and i+1 without end up with i+1
int mkl[N];//i and i+1 without begin  with i
int f(int L,int R,int x){
	mk[x]=max(mkr[x-1],rk[x-1]);
	mk
}
int main(){
//	freopen(".in","r",stdin);
//	freopen(".out","w",stdout);
	n=read();
	for(int i=1;i<=n;i++) a[i]=a[i-1]+read();
	q=read();
	while(q--){
		for(int i=1;i<=n;i++) lk[i]=mk[i]=rk[i]=-0x7f7f7f7f;
		int l=read(),r=read();
		for(int r=R-1;r>1;r--) rk[1]=max(rk[1],a[r]);
		for(int i=1;i<=n;i++) f(l,r,i);
	}
	return 0;
}

