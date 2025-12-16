#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=100015;
int n,m;
int a[N],b[N];
int read(){
	int w=1,ret=0;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')w=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		ret=ret*10+c-'0';
		c=getchar();
	}
	return w*ret;
}
void write(int x){
	if(x<0)putchar('-'),x=-x;
	if(x>9)write(x/10);
	putchar(x%10+'0');
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	int minn=2e18;
	for(int i=1;i<=n;i++){
		a[i]=read(),b[i]=read();
		minn=min(minn,a[i]+b[i]);
	}
	sort(a+1,a+n+1);
	int ans=m/minn*2ll,tmp=0;
	for(int i=1;i<=n;i++){
	 	tmp+=a[i];
	 	if(tmp>m)break;
	 	ans=max(ans,(m-tmp)/minn*2ll+i);
	}
	write(ans);
	return 0;
}
