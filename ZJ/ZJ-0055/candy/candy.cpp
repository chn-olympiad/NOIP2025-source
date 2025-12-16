#include"cstdio"
#include"algorithm"
#define ll long long
inline ll min(ll x,ll y){return x<y?x:y;}
const int N=100010;
int n;
struct P{
	ll a,b;
	bool operator<(const P&z)const{
		return a<z.a;
	}
}a[N];
ll m,f[N],mi;
#define mid ((l+r+1)>>1)
bool ck(ll x){
	for(int i=0;i<=n&&i<=x;i++){
		if((x-i)%2==0)
			if((x-i)/2<=(m-f[i])/mi)
				return 1;
	}
	return 0;
}
ll di(ll l,ll r){
	if(l==r)return l;
	if(ck(mid))return di(mid,r);
	return di(l,mid-1);
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&a[i].a,&a[i].b);
	}
	std::sort(a+1,a+n+1);
	mi=a[1].a+a[1].b;
	for(int i=1;i<=n;i++){
		f[i]=f[i-1]+a[i].a;
		mi=min(mi,a[i].a+a[i].b);
	}
	if(m<f[1]){
		printf("0");
		return 0;
	}
	printf("%lld",di(1,m));
	return 0;
}
/*
//freopen(".in","r",stdin);
//freopen(".out","w",stdout);
I am kokomi's dog
我是珊瑚宫心海的dog

今年T3T4好难，部分分不好写，哭了(T~T)。

当海风吹凉霓虹，回首你无影踪，转眼旧梦已成空。
北纬线的思念被季风吹远，吹远默念的侧脸，吹远鸣唱的诗篇。

I want to play genshin impact(原神)。
*/
