#include<bits/stdc++.h>
using namespace std;
#define int long long
#define mod 998244353
#define N 5050

/*题意：给出n种物品，每种物品原价a[i]，每种物品只有一件。现在要把每种物品重新定价为
1或2元，定义一件物品的性价比为原价/新价格。现在将会按照性价比从大到小的顺序对所有物
品排序，然后依次贪心购买，能买多少买多少。求有多少种赋予新价值的方案能使购买的物品
的原价总和最大。

*/ 

int c,T,n,m,a[N],k,ans;
int fac[N],inv[N];

int qpow(int a,int b){
	a%=mod; int res=1;
	while(b){
		if(b&1) res=res*a%mod;
		a=a*a%mod; b>>=1;
	} return res;
} 

int C(int n,int m){
	return (fac[n]*inv[m]%mod)*inv[n-m]%mod;
}

struct node{
	int w,v,id;
}b[N];
struct qnode{
	int val,cst;
	bool operator <(const qnode &x) const{
		if(x.val!=val){
			return x.val<val;
		}else{
			return x.cst<cst;
		}
	}
};
priority_queue<qnode> q;

bool cmp1(node x,node y){
	if(x.v*y.w!=y.v*x.w){
		return x.v*y.w>y.v*x.w;
	}else{
		if(x.v!=y.v){
			return x.v>y.v;
		}else return x.id<y.id;
	}
}

bool cmp2(node x,node y){
	return x.v>y.v;
}

void solve(){
	int tot=m; while(!q.empty()) q.pop();
	int res1=-1e9,res2=-1e9,num=-1e9;
	sort(b+1,b+n+1,cmp1);
	for(int i=1;i<=n;i++){
		if(tot<b[i].w) break;
		tot-=b[i].w; res1+=b[i].v;
	}tot=m; //sort(b+1,b+n+1,cmp2);
	for(int i=1;i<=n;i++){
		while(tot<b[i].w&&q.size()){
			qnode tmp=q.top(); q.pop();
			num-=tmp.val; tot+=tmp.cst;
		}res2=max(res2,num);
		num+=b[i].v; tot-=b[i].w;
		res2=max(res2,num); q.push({b[i].v,b[i].w});
	}if(res1>=res2) ans=(ans+1)%mod;
}

void dfs(int p){
	if(p==n+1){
		solve(); return;
	}
	b[p]={1,a[p],p}; dfs(p+1);
	b[p]={2,a[p],p}; dfs(p+1);
}

void sub1(){
	int res=qpow(2,n);
	sort(a+1,a+n+1);
	if(2*a[1]>a[2]){
		res=(res-1+mod)%mod;
	}cout<<res<<"\n";
}

void sub2(){
//	int res=1;//没有1
//	for(int i=1;i<=n;i++){//只有一个1：要求这个1的性价比不高于最大值/2 
//		if(2*a[i]<=a[1]) res++; 
//	} for(int i=1;i<=n;i++){//有多于两个1：要求二者的 
//		
//	}
}

signed main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	fac[0]=inv[0]=1;
	for(int i=1;i<=5000;i++){
		fac[i]=fac[i-1]*i%mod;
		inv[i]=qpow(fac[i],mod-2);
	}
	while(T--){
		cin>>n>>m; ans=0;
		int mna=1e17,mxa=0;
		for(int i=1;i<=n;i++){
			cin>>a[i]; mna=min(mna,a[i]); mxa=max(mxa,a[i]); 
		}sort(a+1,a+n+1,greater<int>());
		if(n<=10){
			dfs(1); cout<<ans<<"\n"; continue;
		}else if(mna==mxa||m==2*n-1){
			cout<<qpow(2,n)%mod<<"\n"; continue;
		}else if(m==2*n-2){
			sub1(); continue;
		}else if(m==2){
			sub2(); continue;
		}
		if(m>n){
			k=2*n-m;
			for(int i=k;i<=n;i++){
				ans=(ans+C(n,i))%mod;
			}
		}
	}
	return 0;
}
 
