#include <bits/stdc++.h>
#define ri register int
using namespace std;

inline int read(){
	int ret=0; bool f=1; char c;
	while(!isdigit(c=getchar())) if(c=='-') f=0;
	while(isdigit(c)) ret=(ret<<3)+(ret<<1)+(c^48),c=getchar();
	return f ? ret : ~ret+1;
}

int n,a[50010],q,L,R;
long long qz[50010],k[50010],temp;

unsigned long long ans;

void calc(){
	for(ri i=1;i<=n;i++) k[i]=LONG_LONG_MIN;
	for(ri i=1;i<=n;i++){
		for(ri j=i+L-1;j<min(i+R,n+1);j++){
			temp=qz[j]-qz[i-1];
			for(ri t=i;t<=j;t++) k[t]=max(k[t],temp);
		}
	}
}

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);

	n=read();
	for(ri i=1;i<=n;i++) a[i]=read();
	for(ri i=1;i<=n;i++) qz[i]=qz[i-1]+a[i];
	q=read();
	while(q--){
		L=read(),R=read();
		calc();
		ans=(unsigned long long)(k[1]);
		for(ri i=2;i<=n;i++) ans^=((unsigned long long)i*(unsigned long long)k[i]);
		printf("%llu\n",ans);
	}

	return 0;
}//By ZCY
