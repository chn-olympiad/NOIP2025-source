#include<bits/stdc++.h>
using namespace std;
#define int long long
inline int read(){
	char c;
	int f=1,x=0;
	c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=(x<<3)+(x<<1)+c-48;
		c=getchar();
	} 
	return f*x;
}
const int MAXN=2e5+5;
int n,m,minsum=LONG_LONG_MAX,ans;
int a[MAXN],b[MAXN];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read();m=read();
	for(int i=1;i<=n;i++){
		a[i]=read();
		b[i]=read();
		minsum=min(minsum,a[i]+b[i]);
	} 
	sort(a+1,a+1+n);
	for(int i=1;i<=n;i++){
		a[i]=a[i-1]+a[i];
	} 
	for(int i=0;i<=n;i++){
		ans=max(ans,(m-a[i])/minsum*2+i);
	}
	cout<<ans<<endl;
	return 0;
} 
