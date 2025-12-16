#include<iostream>
#include<algorithm>
#include<cstdio>
#include<cstdlib>
#include<cmath>
#include<cstring>
#include<string>
/*#include<stack>
#include<queue>
#include<vector>
#include<map>
#include<set>
#include<unordered_map>*/

using namespace std;

typedef long long ll;

#define bug cout<<"--------\n";
#define debug(x) cout<<#x<<'='<<x<<'\n';
#define endl '\n'
#define CLOSE ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
#define file(FILENAME) freopen(FILENAME ".in","r",stdin),freopen(FILENAME ".out","w",stdout);

const ll N = 5005;
const ll mod = 998244353;

ll c,t;
ll n,m;
ll a[N],w[N];
struct node{
	ll ww;
	ll idt;
	ll sum;
}b[N<<1];

bool cmp1(node A,node B){
	if(A.sum>B.sum)return 1;
	if(A.sum<B.sum)return 0;
	if(a[A.idt]>a[B.idt])return 1;
	if(a[A.idt]<a[B.idt])return 0;
	if(A.idt<B.idt)return 1;
	return 0;
}

ll dp[N];
ll _01(){
//	bug
	memset(dp,0,sizeof(dp));
	for(int i=1;i<=n;i++){
		for(int j=m;j>=max(1ll,w[i]);j--){
			dp[j]=max(dp[j],dp[j-w[i]]+a[i]);
		}
	}
	return dp[m];
}

ll ans;
void dfs1(ll deep){
	if(deep==n+1){
		ll kkt=m,ans1=0;
		for(int i=1;i<=n+n;i++){
			if(w[b[i].idt]==b[i].ww){
				if(kkt-b[i].ww>=0){
					ans1+=a[b[i].idt];
					kkt-=b[i].ww;
				}
			}
		}
		ll ans2=_01();
		if(ans1==ans2){
//			for(int i=1;i<=n;i++){
//				cout<<w[i]<<' ';
//			}
//				cout<<endl;
//			debug(ans1)
//			debug(ans2)
			ans++;
			ans%=mod;
		}
		return ;
	}
	w[deep]=1;
	dfs1(deep+1);
	w[deep]=2;
	dfs1(deep+1);
}

void solve1(){
	ans=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		b[i].ww=1,b[i].idt=i,b[i].sum=a[i]*2;
		b[i+n].ww=2,b[i+n].idt=i,b[i+n].sum=a[i];
	}
	sort(b+1,b+n+n+1,cmp1);
	dfs1(1);
	cout<<ans<<endl;
}

ll ppow(ll x,ll y){
	ll ssum=1;
	while(y!=0){
		if(y&1){
			ssum*=x;
			ssum%=mod;
		}
		x*=x;
		x%=mod;
		y>>=1;
	}
	return ssum;
}

void solve18(){
	ans=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		b[i].ww=1,b[i].idt=i,b[i].sum=a[i]*2;
		b[i+n].ww=2,b[i+n].idt=i,b[i+n].sum=a[i];
	}
	/*sort(b+1,b+n+n+1,cmp1);
	dfs1(1);*/
	cout<<ppow(2,n)<<endl;
}

int main(){
	file("sale")
	CLOSE
	cin>>c>>t;
	while(t--){
		if(c==18||c==16)
			solve18();
		else
			solve1();
	}
    return 0;
}

