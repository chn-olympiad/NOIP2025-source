#include<bits/stdc++.h>
using namespace std;
#define N 100010

long long read(){
	long long res=0;char c=getchar();bool flag=0;
	while(c<'0'||c>'9'){
		flag|=(c=='-');
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		res=(res<<1)+(res<<3)+(c^48);
		c=getchar();
	}
	return res * ( flag ? -1 : 1 );
}

long long n,m;
long long a[N],c,d,id,ans;

void Cecilia(){
	n=read();m=read();
	c=2e12;
	ans=0;id=0;
	for(int i=1;i<=n;i++){
		a[i]=read();
		long long b=read();
		if(a[i]+b<c){
			c=a[i]+b;
			d=a[i];
			id=i;
		}
	}
	a[id]=1e12;
	sort(a+1,a+1+n);
	ans=max( (m/c)*2 , 1 + ((m-d)/c)*2 );
	for(int i=1;i<=n;i++){
		a[i]+=a[i-1];
		if(a[i]>m) break;
		ans=max( ans , i+((m-a[i])/c)*2);
		ans=max( ans , 1+i+((m-a[i]-d)/c)*2);
	}
	printf("%lld",ans);
}

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int loli=1;
	while(loli--) Cecilia();
	return 0;
}

