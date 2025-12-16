#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10;
const int P=998244353;
bool Mbe;

struct node{
	int val;
	int id;
	pair<int,pair<int,int>>x1,x2;
}a[N];

int base[N];
int qpow(int a,int index){
	int ans=1; if(a==2) return base[index];
	while(index){
		if(index&1) ans=ans*a%P;
		a=a*a%P; index>>=1;
	}
	return ans;
}

int fac[N],ifac[N];
void init(int n){
	fac[0]=ifac[0]=1; base[0]=1;
	for(int i=1;i<=n;i++) fac[i]=fac[i-1]*i%P,base[i]=base[i-1]*2%P;
	ifac[n]=qpow(fac[n],P-2);
	for(int i=n-1;i>=1;i--) ifac[i]=ifac[i+1]*(i+1)%P;
}

int C(int n,int m){
	if(n<0||m<0||n<m) return 0;
	return fac[n]*ifac[n-m]%P*ifac[m]%P;
}

void fake_main(){
	int n,k; cin>>n>>k;
	for(int i=1;i<=n;i++){
		cin>>a[i].val;
		a[i].id=i;
		a[i].x1={a[i].val*2,{a[i].val,-a[i].id}};
		a[i].x2={a[i].val,{a[i].val,-a[i].id}};
	}
	sort(a+1,a+n+1,[](node x,node y){
		return x.x2>y.x2;
	});
	a[0].val=2e9; a[0].id=0;
	a[0].x1={a[0].val*2,{a[0].val,-a[0].id}};
	a[0].x2={a[0].val,{a[0].val,-a[0].id}};
	int p1=0,p2=0;
	int ans=0;
	for(int i=1;i<=n;i++){
		while(a[p1+1].x2>a[i].x1&&p1<n) p1++;
		while(a[p2+1].x1>a[i].x1&&p2<n) p2++;
		//cout<<i<<"\n";
		//cout<<l<<" "<<m<<" "<<r<<"\n\n";
		
		int p=p2+1; a[n+1].val=0;
		for(int j=p1+1;j<=p2;j++){
			int limv=a[j].val-a[i].val;
			while(a[p].val>=limv&&p<=n+1) p++;
			if(p==n+2) break;
			
			/*
			买了什么？
			买了所有的L，j左边所有的
			j正好买不起 
			
			选什么价格？
			L任选
			M，j左边任选（要凑k-2），j强制选择2（此时正好买不起），j右边选1加入卡j计划 ，选2 =放弃卡j 
			R，p左边强制选择2（选1则最后一个1不是i，故不能加入卡j计划），p及右边任选（不选也可以） 
			*/
			
			int tmp=j-1;
			//int tans=C(j-1,k-2-tmp);
			//tans=tans*qpow(2,p2-j)%P;
			
			int tans=C(p2-1,k-2-tmp)%P;
			tans=tans*base[n-p+1]%P;
			
			//cout<<i<<" "<<j<<"\n";
			//cout<<p1<<" "<<p2<<" "<<p<<"\n";
			//cout<<tans<<"\n\n";
			
			ans=(ans+tans);
		}
		ans%=P;
	}
	cout<<(qpow(2,n)-ans+P)%P<<"\n";
}

/*
5 5
483903342 335678433 251607302 241951671 241951671 

*/

bool Med;
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	init(N-10);
	cerr<<(&Med-&Mbe)/1024.0/1024.0<<" MB\n";
	int c,t; t=1; cin>>c>>t;
	while(t--) fake_main();
	cerr<<clock()/1000.0<<" s\n";
}

