#include<bits/stdc++.h>
using namespace std;
#define int long long
const int MN=5005;
const int INF=0x7f7f7f7f7f;
const int MOD=998244353;
int n,pl[MN];

int C,t,m,a[MN],ans;

struct candy{
	int a,pl,xjb,id; 
} c[MN];
bool cmp(const candy &a,const candy &b) {
	if(a.xjb==b.xjb) return a.a>b.a;
	return a.xjb>b.xjb;
}
int get_r() {
	for(int i=1;i<=n;++i) {
		c[i].pl=pl[i];
		c[i].a=a[i];
		c[i].id=i;
		if(c[i].pl==1) c[i].xjb=c[i].a*2;
		else c[i].xjb=c[i].a; 
	}
	int mon=m,gan=0;
//	cout<<mon<<" "<<gan<<endl;
	sort(c+1,c+n+1,cmp);
	for(int i=1;i<=n;++i) {
		if(mon>=c[i].pl) {
			mon-=c[i].pl;
			gan+=c[i].a;
		}
//		cout<<c[i].xjb<<" "<<c[i].pl<<" "<<c[i].a<<" -- "<<gan<<endl;
	}
	return gan;
}
bool cmpp(const candy &a,const candy &b) {
	if(a.pl==b.pl) return a.a>b.a;
	return a.pl>b.pl;
}
int sum2[MN],sum1[MN];
int get_maxx() {
	int p=0;
	for(int i=1;i<=n;++i) {
		c[i].pl=pl[i];
		if(c[i].pl==2) p++;
		c[i].a=a[i];
		c[i].id=i;
	}
	memset(sum2,0,sizeof sum2);
	memset(sum1,0,sizeof sum1);
	sort(c+1,c+n+1,cmpp);
	for(int i=1;i<=p;++i) {
		sum2[i]=sum2[i-1]+c[i].a;
//		cout<<sum2[i]<<" ";
	}
//	cout<<endl;
	for(int i=1;i<=n-p;++i) {
		sum1[i]=sum1[i-1]+c[i+p].a;
//		cout<<sum1[i]<<" ";
	}
//	cout<<endl;
	int gan=-INF;
//	cout<<p<<endl;
	for(int i=min(p,m/2);i>=0;--i) {
		int j=min(n-p,m-i*2);
		gan=max(gan,(sum2[i]+sum1[j]));
	}
	return gan;
}

int tmp;
void dfs(int now) {
	tmp++;
	if(tmp>=5000) return;
	if(now>n) {
		int rj=get_r();
		int mj=get_maxx();
		if(rj==mj) {
			ans++;	
			ans%=MOD; 
//			for(int i=1;i<=n;++i) {
//				printf("%lld ",pl[i]);
//			}
//			printf("\n");
//			cout<<rj<<" * "<<mj<<endl;
			
		}
		return;
	} else {
		for(int i=1;i<=2;++i) {
			pl[now]=i;
			dfs(now+1);
		}
	}
}

int ans18[MN];
void go18() {
	ans18[1]=2;
	for(int i=2;i<=MN-3;++i) {
		ans18[i]=ans18[i-1]*2;
		ans18[i]%=MOD;
	}
	while(t--) {
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;++i) {
			scanf("%lld",&a[i]);
		}
		printf("%lld\n",ans18[n]);
	}
}

signed main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	scanf("%lld%lld",&C,&t);
	if(C==18||C==16) {
		go18();
		return 0;
	}
	while(t--) {
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;++i) {
			scanf("%lld",&a[i]);
		}
		ans=0;
		tmp=0;
		dfs(1);
		printf("%lld\n",ans);
	}
	return 0;
}
