#include <bits/stdc++.h>
using namespace std;
const int MOD=998244353;
const int MAXN=5005,MAXM=10005;
int n,m;
int a[MAXN];

long long qpow(long long a,long long b){
	long long res=1,po=a;
	while(b){
		if(b&1) res=(res*po)%MOD;
		po=(po*po)%MOD;
		b>>=1;
	}
	return res;
}
long long fac[MAXN<<1],inv[MAXN<<1];
void init(int lm){
	fac[0]=1;
	for(int i=1;i<=lm;++i) fac[i]=(i*fac[i-1])%MOD;
	inv[lm]=qpow(fac[lm],MOD-2);
	for(int i=lm-1;i>=0;--i) inv[i]=(i+1)*inv[i+1]%MOD;
//	for(int i=1;i<=100;++i) cout << fac[i] << '\t' << fac[i]*inv[i]%MOD << endl;
}
long long CC(int m,int n){
	return (fac[m]*inv[n]%MOD)*inv[m-n]%MOD;
}


struct nu{
	int num,idx;
	int type;
}N[MAXN<<1];
struct p{
	int ori,half;
}pos[MAXN];
int rev[MAXN<<1];
int revtype[MAXN<<1];
bool cmp(nu a,nu b){
	if(a.num==b.num && a.type==b.type) return a.idx<b.idx;
	if(a.num==b.num) return a.type>b.type;
	return a.num>b.num;
}
void solve(){
	long long ans=0;
	cin >> n >> m;
	for(int i=1;i<=n;++i){
		cin >> a[i];
		N[i*2-1].num=2*a[i];
		N[i*2-1].type=0;
		N[i*2-1].idx=i;
		N[i*2].num=a[i];
		N[i*2].type=1;
		N[i*2].idx=i;
	}
	sort(N+1,N+1+2*n,cmp);
	for(int i=1;i<=2*n;++i){
		if(N[i].type==1) pos[N[i].idx].half=i;
		else if(N[i].type==0) pos[N[i].idx].ori=i;
		rev[i]=N[i].num;
		revtype[i]=N[i].type;
	}
	for(int i=1;i<=n;++i){
		int A=0,B=0,C=0;
//		cout << pos[i].ori << pos[i].half;
		int now=pos[i].half;
		for(int j=1;j<=n;++j){
			if(i==j) continue;
			if(pos[j].half<now) A++;
			if(pos[j].ori>now) C++;
			if(pos[j].ori<now && pos[j].half>now) B++;
		}
//		cout << A << B << C;
		int mustb=0,mustc=0;
		for(int j=now+1;j<=2*n;++j){
			if(rev[j]==a[i]){
				if(revtype[j]==1) mustb++;
				else mustc++;
			}
			else break;
		}
//		cout << mustb << mustc << '\t' << A+B+1-m << endl;
		for(int p=0;p<=A;++p){
			int q=A+B+1+p-m;
			if(q>=0 && q<=B-mustb){
//				cout << p << q << "!" << C-mustc << qpow(2,C-mustc)-1 << endl;
				ans=(ans+(CC(A,p)*CC(B-mustb,q)%MOD)*(qpow(2,C-mustc)-1)%MOD)%MOD;
			}
		}
	}
	cout << ans << endl;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);

	int c,t;
	cin >> c >> t;
	init(10000);
	while(t--){
		solve();
	}
	
	return 0;
} 
