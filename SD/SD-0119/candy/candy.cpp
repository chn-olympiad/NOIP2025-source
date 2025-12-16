#include<bits/stdc++.h>
#define ll long long
#define int long long
#define pii pair<int,int>
#define pb push_back
#define fi first
#define se second
#define foru(a,b,c) for(int (a)=(b);(a)<=(c);(a)++)
#define ford(a,b,c) for(int (a)=(b);(a)>=(c);(a)--)
#define dbg exit(0)
#define dbge(x) {cerr<<#x<<'='<<x<<'\n';exit(0);}
#define dbgn(x) {cerr<<#x<<'='<<x<<'\n';}
#define ass asserrt
#define ins insert
#define sz(x) (int)x.size()
#define HLY "HLY_GOES_TO_THU"
using namespace std;

const int N=500005,mod=998244353*0;

void Max(int &x,int y){x=max(x,y);}
void Min(int &x,int y){x=min(x,y);}
int lb(int x) {return x&(-x);}
void Add(int &x,int y){x+=y;x%=mod;x+=mod;x%=mod;}
void Mul(int &x,int y){x=1ll*x*y%mod;}


int n,m;
pii a[N];
int pre[N];
int buc[N];
int yi[N];


namespace baoli{
	
void solve(){

	int ans=0;
	for(int i=0;i<=m;i++){//我们思考怎么优化这个枚举  那么选择的单个的是比较少的 直接美军选的单个的数量 
		int cst=i*buc[1];//然后剩下的选择性价比最高的即可 
		if(cst>m)
			continue;
		int res=i*2;
		int rem=m-cst;
		int p=upper_bound(pre+1,pre+1+n,rem)-pre;
		p--;
		res+=p;
		Max(ans,res); 
	}
	cout<<ans<<'\n';	
	
	
	
}
	
	
} 




signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	
	
	cin>>n>>m;
	foru(i,1,n){
		cin>>a[i].fi>>a[i].se;
		buc[i]=a[i].fi+a[i].se;
		yi[i]=a[i].fi;
	}
	sort(buc+1,buc+1+n);
	sort(yi+1,yi+1+n);//前缀都选buc最小的，后面选择前缀最小的
	foru(i,1,n){
		pre[i]=pre[i-1]+yi[i];
	} 	
	
	int ans=0;

	foru(i,0,n){
		int res=i;
		int rem=m-pre[i];//前面消耗的 
		res=res+(rem/buc[1])*2;
		Max(ans,res);
	}
	cout<<ans<<'\n';

	
	










	return 0;
}

/*
注意开long long  



*/
//检查文件读写
//检查多测清空
//检查空间大小
//没思路就拼包


