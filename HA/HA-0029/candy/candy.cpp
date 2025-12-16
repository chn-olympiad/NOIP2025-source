#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=100010;
int n,t,p;
ll m,minn,ans;
struct st{
	ll f,d;
}a[N],b[N];
bool cmp(st x,st y){
	return x.f<y.f;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d %lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld %lld",&a[i].f,&a[i].d);
		if(i==1)minn=a[i].f+a[i].d;
		else minn=min(minn,a[i].f+a[i].d);
	}
	sort(a+1,a+n+1,cmp);
	for(int i=n;i>=1;i--){
		if(a[i].f+a[i].d==minn){
			t=i;break;
		}
	}
	for(int i=1;i<=n;i++){
		if(a[i].f<=minn/2&&m>=a[i].f){
			if(t==i)continue;
			m-=a[i].f;ans++;p=i;
		}else break;
	}
	ans+=m/minn*2;m%=minn;
	for(int i=1;i<=n;i++){
		if(t==i||a[i].f>minn/2){
			b[i].f=a[i].f;
		}else b[i].f=a[i].d;
		b[i].d=i;
	}
	sort(b+1,b+n+1,cmp);
	for(int i=1;i<=n;i++){
		if(m>=b[i].f){
			if(t==b[i].d)t=-1;
			m-=b[i].f;ans++;
		}else break;
	}
	if(m+a[p].f>=minn&&t>0)ans++;
	printf("%lld",ans);
	return 0;
}
