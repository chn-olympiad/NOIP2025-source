#include<bits/stdc++.h>
#define gc getchar()
using ll =long long;
const int _=1e6+5;
using namespace std;
inline ll read(void){
	ll s=0,w=1;char ch=gc;
	while(ch<'0'||ch>'9'){
		if(w=='-')w*=-1;
		ch=gc;
	}
	while(ch>='0'&&ch<='9')s=(s<<3)+(s<<1)+ch-48,ch=gc;
	return s*w;
	
}
struct N{
	int x,y,val,t;
}a[_];
bool cmpx(N a,N b){
	return a.x<b.x;
}
bool cmpv(N a,N b){
	return a.val<b.val;
}
ll n,m,ans;
void debug(void){
	printf("%lld\n",ans);
}
bool fl;
int main(void){
	freopen("candy.in","r",stdin),freopen("candy.out","w",stdout);
	n=read(),m=read();
	for(int i=1;i<=n;i++){
		a[i].x=read(),a[i].y=read();
		a[i].val=a[i].x+a[i].y,a[i].t=0;
		if(a[i].x!=a[i].y)fl=1;
	}
	if(!fl){
		sort(a+1,a+1+n,cmpx);
		ans=m/a[1].x;
		printf("%lld\n",ans);
	}
	else{
		sort(a+1,a+1+n,cmpv);
		for(int i=2;i<=n;i++){
			if(a[i].x*2<=a[1].val&&m>=a[i].x){
				ans++;
				a[i].t++;
				m-=a[i].x;
				swap(a[i].x,a[i].y);
//				debug();
			}	
		}
		ll cnt=m%a[1].val;
		ans+=(m/a[1].val)*2;
//		debug();
		if(cnt>=a[1].x)ans++;
//		debug();
		printf("%lld\n",ans);
	}
	
}
