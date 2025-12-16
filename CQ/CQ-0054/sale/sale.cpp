#include<bits/stdc++.h>
#define mk make_pair
using namespace std;
mt19937 engine(chrono::steady_clock().now().time_since_epoch().count());
const int pMod=998244353;
const int MAXN=1e4+5;
int Add(int x,int y) {
	if((x+=y)>=pMod) x-=pMod;
	return x;
}
int Mul(int x,int y) {
	return 1ll*x*y%pMod;
}
void AddC(int &x,int y) {
	if((x+=y)>=pMod) x-=pMod;
}
void MulC(int &x,int y) {
	x=1ll*x*y%pMod;
}
long long qPow(long long u,long long k) {
	long long Ans=1;
	while(k) {
		if(k&1) Ans=Ans*u%pMod;
		k/=2;
		u=u*u%pMod;
	}
	return Ans;
}
long long inv(long long u) {
	return qPow(u,pMod-2);
}
int cid,t,n,m;
long long b[MAXN];
long long fac[MAXN],ifac[MAXN],pw[MAXN];
struct info {
	int id;
	long long w,val;
	bool operator < (const info &oth) const {
		return val*oth.w==oth.val*w?(w==oth.w?id<oth.id:w>oth.w):val*oth.w>oth.val*w;
	}
}a[MAXN];
int sum[MAXN];
void Init()
{
	sort(b+1,b+n+1),sort(a+1,a+2*n+1);
	pw[0]=fac[0]=ifac[0]=1;
	for(int i=1;i<=2*n;i++) {
		pw[i]=pw[i-1]*2%pMod;
		fac[i]=fac[i-1]*i%pMod;
		ifac[i]=ifac[i-1]*inv(i)%pMod;
	}
}
long long C(int N,int M)
{
	if(N<M||M<0||N<0) return 0ll;
	return fac[N]*ifac[M]%pMod*ifac[N-M]%pMod;
}
int Solve()
{
	int Ans=pw[n],SumA=0,SumB=0;
	memset(sum,0,sizeof(sum));
	for(int i=1;i<=2*n;i++) {
		if(a[i].w==1) SumA++;
		else SumB++;
		sum[a[i].id]++;
		if(a[i].w==2) {
			// 最小值 
			int pos=n,sumA=SumA-1,sumB=SumB-1,sumD=0;
			sumA-=sumB;
//			cerr<<i<<" : "<<sumA<<" and "<<sumB<<'\n';
			for(int j=i-1;j>=1;j--) {
				if(a[j].id==a[i].id||a[j].w==2) continue;
				while(pos&&b[pos]>=a[i].val-a[j].val) pos--;
				if(a[j].val>=a[i].val) break;
				if(sum[a[j].id]==1) sumA--;
				else sumB--;
				if(sumD+2*sumB+sumA<m-2) break;
//				cout<<a[j].val<<" : "<<sumA<<" and "<<sumB<<" and "<<sumD<<"\n";
				if(sumD+sumB<=m-2) {
//					cout<<a[i].val<<" : "<<a[j].val<<" : "<<sumA<<" and "<<sumB<<"\n";
//					cout<<C(sumA+sumB,m-2-sumB)<<" * "<<pw[pos]<<'\n';
					AddC(Ans,pMod-Mul(C(sumA+sumB,m-2-sumD-sumB),pw[pos]));
				}
				if(sum[a[j].id]==2) sumD++;
			}
		}
	}
	return Ans;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	std::ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>cid>>t;
	while(t--) {
		cin>>n>>m;
		for(int i=1;i<=n;i++) {
			cin>>a[i].val;
			b[i]=a[i].val,a[i].w=1,a[i].id=i;
			a[i+n].val=a[i].val,a[i+n].w=2,a[i+n].id=i;
		}
		Init();
		cout<<Solve()<<"\n";
	}
	return 0;
}
//记得回来卡常 
/*
input:
0 1
5 8
141984342 209310020 209310020 351294362 418620040
output:
31
*/
/*
input:
0 1
3 2
1 3 5
output:
6
*/
