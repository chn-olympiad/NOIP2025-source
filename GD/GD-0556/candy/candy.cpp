#include<bits/stdc++.h>
using namespace std;
const int maxn=1e5+5;
int N,x[maxn],y[maxn],id,xy,xx,yy;
long long M,sumx;
long long read(){
	long long x=0;
	bool tag=false;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') tag=true;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=x*10+(long long)(ch-'0');
		ch=getchar();
	}
	if(tag) return -x;
	return x;
}

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	N=(int)read(),M=read();
	long long ans=0;
	x[0]=y[0]=1e9+7;
	for(int i=1;i<=N;i++){
		x[i]=(int)read(),y[i]=(int)read();
		if(x[i]+y[i]<x[id]+y[id]) id=i;
	}
	xy=x[id]+y[id];
	//printf("%d\n",xy);
	sort(x+1,x+N+1);
	x[0]=0;
	for(int i=0;i<=N;i++){
		sumx+=(long long)x[i];
		ans=max(ans,(long long)i+2*((M-sumx)/(long long)xy));
	}
	printf("%lld",ans);
	fclose(stdin);
	fclose(stdout);
	return 0;
}
