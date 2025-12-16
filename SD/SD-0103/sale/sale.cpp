#include<bits/stdc++.h>
#define ll long long
#define se second
#define fi first
#define mp(a,b) make_pair(a,b)
#define F(x,be,ed) for(int x=be;x<=ed;x++)
#define Fb(x,be,ed) for(int x=be;x>=ed;x--)
#define owo puts("");puts("---------------owo----------------");
using namespace std;
const int N=5e3+15;
const int P=998244353;

int c,t;
int n,m;
ll a[N],ans;
ll jc[N],fjc[N],p2[N],pre_p2[N];

ll fp(ll x,ll p){
	ll tans=1;
	while(p){
		if(p&1) tans=tans*x%P;
		p>>=1;
		x=x*x%P;
	}
	return tans;
}

void init(){
	jc[0]=1;
	fjc[0]=1;
	for(int i=1;i<=5000;i++){
		jc[i]=jc[i-1]*1ll*i%P;
		fjc[i]=fjc[i-1]*fp(1ll*i,P-2)%P;
	}
	p2[0]=pre_p2[0]=1;
	for(int i=1;i<=5000;i++){
    	p2[i]=p2[i-1]*2ll%P;
    	pre_p2[i]=( pre_p2[i-1]+p2[i] )%P;
	}
}
ll C(int n,int m){
	if(m<0||m>n) return 0;
	return jc[n]*fjc[m]%P*fjc[n-m]%P;
}
bool cmp(int a,int b){
	return a>b;
}
void sol(){
	ans=0;
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++) scanf("%lld",&a[i]),a[i]<<=1;
	sort(a+1,a+n+1,cmp);//降序 
	
	
	for(int i=1;i<=n;i++){//枚举最后一个w=2 
	    int lst1=i;
		while(a[ lst1+1 ]>a[i]/2) ++lst1;//枚举最后一个可能w=1 
	    if(a[lst1]>=a[i]||lst1<=0||lst1>n) continue;

		for(int _lst1=lst1;_lst1>i;_lst1--){
		    int lst2=n+1;
			while(a[ lst2-1 ]+a[_lst1]<a[i]&&a[lst2-1]<=a[i]/2&&lst2-1<lst1) --lst2;
			for(int sum=1;sum<=_lst1-i;sum++){
				if(lst2<=n) ( ans+=C(i-1,m-sum-1-(i-1))*C(_lst1-i-1,sum-1)%P*pre_p2[n-lst2]%P )%P;
			    ( ans+=C(i-1,m-sum-1-(i-1))*C(_lst1-i-1,sum-1)%P )%=P;
			}
		}
	}
	printf("%lld\n",((p2[n]-ans)%P+P)%P );
}

int main(){
   freopen("sale.in","r",stdin);
   freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
	init();
	while(t--) sol();
	return 0;
}

