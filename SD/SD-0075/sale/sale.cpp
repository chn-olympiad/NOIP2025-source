#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;
const int N=10010;
const long long p=998244353;
struct node{
	long long s;
	int pl;
}a[N];
int c,t,n,m;
int co[N],cnt[N];
int st[N],top;
long long ji[N],ni[N],m2[N],ans;
bool cmp(node x,node y){
	if(x.s==y.s){
		if(x.s/(1+(x.pl>n))==y.s/(1+(y.pl>n))){
			return (x.pl-1)%n<(y.pl-1)%n;
		}return x.s/(1+(x.pl>n))>y.s/(1+(y.pl>n));
	}return x.s>y.s;
}
long long fapow(long long x){
	int t=p-2;
	long long re=1;
	while(t){
		if(t&1) re*=x,re%=p;
		x*=x,x%=p,t>>=1;
	}return re;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
	ji[0]=m2[0]=ni[0]=1;//初始化！！！ 
	for(int i=1;i<=N-10;i++) ji[i]=ji[i-1]*i%p,ni[i]=fapow(ji[i]),m2[i]=m2[i-1]*2%p;
	while(t--){
		scanf("%d%d",&n,&m);
		ans=top=0;
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i].s);
			a[i].pl=i;
			a[n+i]=node{2*a[i].s,i+n};
		}
		sort(a+1,a+1+n*2,cmp);//n*2!!!
		for(int i=1;i<=n*2;i++){
			cnt[i]=cnt[i-1];//初始化！ 
			if(a[i].pl>n) co[a[i].pl]=i,co[a[i].pl-n]=i,cnt[i]++;
		}
		a[2*n+1]=node{0,2*n+1};
		cnt[2*n+1]=n+1;
		for(int i=1;i<=n*2;i++){
			if(a[i].pl>n){
				st[++top]=i;
				continue;
			}
			for(int j=top;j;j--){
				int f=st[j];
				if(a[f].s/2>=a[i].s) break;
				while(a[co[a[f].pl]].pl<=n) co[a[f].pl]++;
				while(a[co[a[f].pl]].s/2+a[f].s/2>=a[i].s){
					co[a[f].pl]++;
					while(a[co[a[f].pl]].pl<=n) co[a[f].pl]++;
				}
				if(m>=cnt[co[a[i].pl]]+1&&cnt[f]-2>=m-cnt[co[a[i].pl]]-1){
					ans-=ji[cnt[f]-2]*ni[m-1-cnt[co[a[i].pl]]]%p*ni[cnt[f]+cnt[co[a[i].pl]]-1-m]%p*m2[n+1-cnt[co[a[f].pl]]]%p,ans%=p;
				}
			}
		}
		ans+=m2[n];
		ans%=p,ans=(ans+p)%p;
		printf("%lld\n",ans);
	}
	return 0;
}
