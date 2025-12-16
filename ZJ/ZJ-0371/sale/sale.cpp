#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e3+5;
const ll mod=998244353;
int c,t,n,m;
int a[N];
ll dp[2*N+5];
struct node{
	int val;
	int key;
	int cost;
	int idx;
}w[N];
bool cmp(node x,node y){
	if(x.key!=y.key) return x.key>y.key;
	if(x.val!=y.val) return x.val>y.val;
	return x.idx<y.idx;
}

ll fastPow(ll base,ll expr){
	ll res=1;
	while(expr){
		if(expr&1) res=res*base%mod;
		base=base*base%mod;
		expr>>=1;
	}
	return res%mod;
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		if(n<=10){
			ll tot=0;
			int full=(1<<n);
			for(int mask=0;mask<full;mask++){
				for(int i=1;i<=n;i++){
					if(mask&(1<<(i-1))){
						w[i].cost=2;
						w[i].key=a[i];
						w[i].val=a[i];
						w[i].idx=i;
					}else{
						w[i].cost=1;
						w[i].key=2*a[i];
						w[i].val=a[i];
						w[i].idx=i;
					} 
				}
				sort(w+1,w+n+1,cmp);
				int rest=m;
				ll res=0;
				for(int i=1;i<=n;i++){
					if(rest>=w[i].cost){
						rest-=w[i].cost;
						res+=w[i].val;
					}
				}
				
				memset(dp,0,sizeof(dp));
				for(int i=1;i<=n;i++){
					for(int j=m;j>=w[i].cost;j--){
						dp[j]=max(dp[j],dp[j-w[i].cost]+w[i].val);
					}
				}
				if(dp[m]==res)
					tot=(tot+1)%mod;
			}
			cout<<tot<<"\n";
			continue;
		}
		
		bool is_equal=true;
		for(int i=2;i<=n;i++)
			if(a[i]!=a[i-1]) is_equal=false;
		if(is_equal){
			cout<<fastPow(2,n)<<"\n";
			continue;
		}
	}
	return 0;
}
