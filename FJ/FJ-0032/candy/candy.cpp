#include<bits/stdc++.h>
int read(){
	int x=0,f=1;
	char ac=getchar();
	while(ac<'0'||ac>'9'){
		if(ac=='-') f=-1;
		ac=getchar();
	}
	while(ac>='0'&&ac<='9'){
		x=(x<<3)+(x<<1)+(ac-'0');
		ac=getchar(); 
	}
	return x*f;
}
long long readl(){
	long long x=0,f=1;
	char ac=getchar();
	while(ac<'0'||ac>'9'){
		if(ac=='-') f=-1;
		ac=getchar();
	}
	while(ac>='0'&&ac<='9'){
		x=(x<<3)+(x<<1)+(ac-'0');
		ac=getchar(); 
	}
	return x*f;
}
int n,a[100005],b[100005],minx=2e9;
long long m,ans,now;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=readl();
	for(int i=1;i<=n;i++){
		a[i]=read(),b[i]=read();
		minx=std::min(minx,a[i]+b[i]);
	}
	std::sort(a+1,a+n+1);
	for(int i=0;i<=n;i++){
		if(i>0) now+=a[i];
		ans=std::max(ans,(m-now)/minx*2+i);
	}
	printf("%lld",ans);
	return 0;
}
