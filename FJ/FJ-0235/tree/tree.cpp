#include<bits/stdc++.h>
using namespace std;
inline int read(){
	int x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9'){x=(x<<1)+(x<<3)+ch-48;ch=getchar();}
	return x*f;
}
void write(int x){
	if(x<0){putchar('-');x=-x;}
	if(x>9){write(x/10);}
	putchar((x%10)+48);
	return;
}
//hope 8
const int N=8e3+7;
int T,n,m,p[N],sz[N];
inline void work_m2(){
	int ans=0,mex=0;
	for(int i=1;i<=n;i++)sz[i]=0;
	for(int i=2;i<=n;i++)++sz[p[i]];
	for(int i=2;i<=n;i++){
		if(p[i]!=1)continue;
		ans+=sz[i]+2;
		if(sz[i]==0)--ans;
		mex=max(mex,sz[i]);
	}
	ans+=mex+2;
	write(ans);putchar('\n');
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	T=read();
	for(int O=1;O<=T;O++){
		n=read();m=read();
		for(int i=2;i<=n;i++)p[i]=read();
		if(m==1){
			write(n+1);putchar('\n');
		}
		else if(m==2)work_m2();
	}
	return 0;
}
/*
2
5 2
1 1 2 2

7 2
1 1 2 2 2 3

*/

