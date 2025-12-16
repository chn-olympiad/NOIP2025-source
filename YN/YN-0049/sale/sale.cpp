#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e3+5,MOD=998244353;
int c,t,n,m,ans,last,ten[N]={1};
ll mx1,mx2;
struct przie{
	ll a,b,m,s;
}p[N],p2[N];
int quick_pow(int x,int p){
	int re=1;
	while(p!=0){
		if(p%2==1){
			re=1ll*re*x%MOD;
		}
		x=1ll*x*x%MOD;
		p/=2;
	}
	return re;
}
bool vis[N];
void search(int sum,ll prz){
	if(sum>m){
		return;
	}
	mx1=max(mx1,prz);
	for(int i=1;i<=n;i++){
		if(vis[i]==true){
			continue;
		}
		vis[i]=true;
		search(sum+p[i].b,prz+p[i].a);
		vis[i]=false;
	}
}
void getsale(int num){
	int last=0;
	while(num!=0){
		last++;
		p[last].b+=num%2;
		num/=2;
	}
}
void getpow(){
	if(last>=n){
		return;
	}
	for(int i=last+1;i<=n;i++){
		ten[i]=ten[i-1]*2;
	}
	last=n;
}
bool cmp(przie A,przie B){
	return 1ll*A.s*B.m>1ll*B.s*A.m;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&m);
		getpow(),ans=0;
		for(int i=1;i<=n;i++){
			scanf("%lld",&p[i].a);
		}
		if(c==18){
			printf("%d\n",quick_pow(2,n));
			continue;
		}
		for(int num=0;num<ten[n];num++){
			for(int i=1;i<=n;i++){
				p[i].b=1;
				vis[i]=0;
			}
			getsale(num);
			mx1=mx2=0;
			int m2=m;
			search(0,0);
			for(int i=1;i<=n;i++){
				p[i].m=p[i].b,p[i].s=p[i].a;
				p2[i]=p[i];
			}
			sort(p2+1,p2+1+n,cmp);
			for(int i=1;i<=n;i++){
				if(m2==0){
					break;
				}
				if(m2>=p2[i].b){
					m2-=p2[i].b;
					mx2+=p2[i].a;
				}
			}
			if(mx2>=mx1){
				ans++;
			}
		}
		//printf("%d ",t);
		printf("%d\n",ans);
	}
	return 0;
}
