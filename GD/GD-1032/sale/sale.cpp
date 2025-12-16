#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5000,mod=998244353;
int c,T,n,m;
ll aa[N+5],bb[N+5];
ll pw[N+5];
struct Node{
	int v,id,w;
}a[N+5];
bool cmp1(Node x,Node y){
	return x.id<y.id;
}
bool cmp2(Node x,Node y){
	if(x.v*y.w!=y.v*x.w)
		return x.v*y.w>y.v*x.w;
	if(x.v!=y.v)
		return x.v>y.v;
	return x.id<y.id;
}
bool cmp(Node x,Node y){
	return x.v>y.v||x.v==y.v&&x.id<y.id;
}
void addv(ll &x,ll y){
	x=(x+y>=mod?x+y-mod:x+y);
}
void prepare(){
	pw[0]=1;
	for(int i=1;i<=N;++i)
		pw[i]=pw[i-1]*2ll%mod;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	prepare();
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;++i){
			cin>>a[i].v;
			a[i].id=i;
		}
		if(n<=10){
			int ans=0;
			for(int S=0;S<=(1<<n)-1;++S){
				sort(a+1,a+1+n,cmp1);
				for(int i=1;i<=n;++i){
					if(S&(1<<n-i))
						a[i].w=2;
					else a[i].w=1;
				}
				sort(a+1,a+1+n,cmp2);
				ll tmp=m,sum1=0;
				for(int i=1;i<=n;++i){
					if(tmp>=a[i].w){
						tmp-=a[i].w;
						sum1+=a[i].v;
					}
				}
				ll tota=0,totb=0,sum2=0;
				for(int i=1;i<=n;++i){
					if(a[i].w==1)
						aa[++tota]=a[i].v;
					else bb[++totb]=a[i].v;
				}
				if(m%2==1&&tota)
					sum2+=aa[1];
				for(int i=1+m%2;i<=tota-1;i+=2)
					bb[++totb]=aa[i]+aa[i+1]; 
				if((tota-(1+m%2)+1)%2==1)
					bb[++totb]=aa[tota]; 
				sort(bb+1,bb+1+totb);
				tmp=m-m%2;
				for(int i=totb;i>=1;--i){
					if(tmp>=2){
						tmp-=2;
						sum2+=bb[i];
					}
				}
				if(sum1==sum2)
					++ans;
			}
			cout<<ans<<'\n';
		}
		else if(m==2){
			ll ans=pw[n-1];
			sort(a+1,a+1+n,cmp);
			for(int i=2;i<=n;++i){
				for(int j=i+1;j<=n;++j)
					if(a[i].v+a[j].v>=a[1].v&&(a[1].v<a[i].v*2)||a[1].v>=a[i].v+a[j].v&&(a[1].v>=a[i].v*2))
						addv(ans,pw[n-j]);
				if(a[1].v>=a[i].v*2)
					addv(ans,1);
			}
			addv(ans,1);
			cout<<ans<<'\n';
		}
		else if(m==2*n-1)
			cout<<pw[n]<<'\n';
		else if(m==2*n-2){
			ll ans=pw[n];
			ll sum1=0,sum2=0;
			sort(a+1,a+1+n,cmp);
			for(int i=1;i<=n-1;++i){
				sum1+=a[i].v;
				a[i].w=2;
			}
			a[n].w=1;
			sort(a+1,a+1+n,cmp2);
			ll tmp=m;
			for(int i=1;i<=n;++i){
				if(tmp>=a[i].w){
					tmp-=a[i].w;
					sum2+=a[i].v;
				}
			}
			if(sum1!=sum2)
				addv(ans,-1+mod);
			cout<<ans<<'\n';
		}
		else cout<<pw[n]<<'\n';
	} 
	return 0;
}

