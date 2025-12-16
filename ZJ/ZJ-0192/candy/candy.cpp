#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
void recall(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
}
inline ll read(){
	ll s=0,w=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-')w=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9')s=s*10+ch-'0',ch=getchar();
	return s*w;
}
inline void write(long long x){
	if(x<0)putchar('-');
	if(x>9)write(x/10);
	putchar(x%10+'0');
}
const int MAX=1e5+11;
ll n,a[MAX],b[MAX],m,g=2147480000,c[MAX],ans;
int main(){
	recall();
	n=read(),m=read();
	for(int i=1;i<=n;i++){
		a[i]=read(),b[i]=read();
		g=min(g,a[i]+b[i]);
		c[i]=a[i];
	}
	sort(c+1,c+n+1);
	for(int i=1;i<=n;i++){
		c[i]+=c[i-1];
	}
	for(int i=0;i<=n;i++){
		ll gh=m-c[i];
		ans=max(ans,i+gh/g*2);
	}
	write(ans);
	return 0;
}
