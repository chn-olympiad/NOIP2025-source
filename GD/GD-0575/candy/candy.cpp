#include<bits/stdc++.h>
using namespace std;
using i64=long long;
i64 N,M;
#define il inline
il i64 read(){
	i64 x=0;char c=getchar();
	for(;!isdigit(c);c=getchar());
	for(;isdigit(c);x=x*10+(c^48),c=getchar());
	return x;
}
il i64 max(i64 a,i64 b){return a>b?a:b;}
i64 v[10009];int x[100009],y[100009];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	N=read(),M=read(); 
	if(M>10000)return 0;
	for(int i=1;i<=N;i++){
		x[i]=read(),y[i]=read();
	}
	for(int i=1;i<=N;i++){
		for(i64 j=x[i]+y[i];j<=M;j++){
			v[j]=max(v[j],v[j-x[i]-y[i]]+2);
		}
	}
	for(int i=1;i<=N;i++){
		for(i64 j=M;j>=x[i];j--){
			v[j]=max(v[j],v[j-x[i]]+1);
		}
	}
	printf("%lld\n",v[M]);
	return 0;
}
//T1 65pts yihanlichang
