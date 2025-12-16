#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
const int mod=998244353;

int c,t;
int n,m;
struct node{
	int v,x,id;
	bool operator <(const node &b) const{
		if(v/x==b.v/b.x){
			if(v==b.v){
				return id<b.id;
			}
			return v>b.v;
		}
		return v/x>b.v/b.x;
	}
}ns[10010];
int backm[10010];

ll qpow(ll a,ll b){ll c=1;while(b){if(b&1){c=c*a%mod;}b>>=1;a=a*a%mod;}return c;}

ll pre[10010],inv[10010];
ll C(int a,int b){
	if(b==0) return 1;
	if(a<0||b<0) return 0;
	if(b>a) return 0;
	return pre[a]*inv[b]%mod*inv[a-b]%mod;
}

bool rec[10010];
int staL[10010],staR[10010],topL,topR;

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	pre[0]=1;
	for(int i=1;i<=int(1e4+5);i++) pre[i]=pre[i-1]*i%mod;
	for(int i=0;i<=int(1e4+5);i++) inv[i]=qpow(pre[i],mod-2);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++){
			int a;scanf("%d",&a);a*=2;
			ns[i]={a,1,i};
			ns[i+n]={a,2,i};
			rec[i]=0;
		}
		sort(ns+1,ns+1+2*n);
		int backlt=0;
		for(int i=2*n;i>=1;i--){
			backm[i]=backlt;
			if(ns[i].x==1) backlt=ns[i].v;
		}
		ll ans=0;
		int num=0;
		for(int i=1;i<=2*n;i++){
			if(ns[i].x==1){
				continue;
			}
			rec[ns[i].id]=1;
			num++;
			if(num*2==i) continue;
			topL=0;
			for(int j=1;j<=i;j++){
				if(rec[ns[j].id]==0){
					staL[++topL]=j;
				}
			}
			topR=0;
			for(int j=i+1;j<=2*n;j++){
				if(ns[j].x==1){
					staR[++topR]=j;
				}
			}
			reverse(staR+1,staR+1+topR);
//			cout<<'*'<<i<<' '<<num2<<' '<<backm[i]<<endl;
			for(int l=0;l<topL;l++){
				for(int r=0;r<topR;r++){
					if(ns[i].v<=staL[l+1]+staR[r+1]) continue;
					ans=(ans+C(l+num-1,m+1-num-1-1)*qpow(2,r)%mod)%mod;
				}
			}
			for(int l=0;l<topL;l++){
				if(ns[i].v<=staL[l+1]) continue;
				ans=(ans+C(l+num-1,m+1-num-1-1)*qpow(2,0)%mod)%mod;
			}
		}
		printf("%lld\n",(qpow(2,n)-ans+mod)%mod);
	}
	
	fclose(stdin);
	fclose(stdout);
	return 0;
}
