#include<bits/stdc++.h>
//#define int long long
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
typedef long double ld;
typedef pair<int,int> pii;
typedef pair<ll,ll> pll;
typedef pair<double,double> pdd;
const int inf=0x3f3f3f3f;
const ll INF=0x3f3f3f3f3f3f3f3f;
const int mod=998244353;
const ld eps=1e-12;
const int MAXN=5e3+10;
const int MAXM=1e4+10;
struct node{
	int w,nw;
	double aw;
}b[MAXN];
int C,T,n,m,a[MAXN],num;
ll ans,cnt,pow2[MAXN],st[MAXN],res;
double aw[MAXN];
bool flag,vis[MAXN],can;
void init_(){
	ans=0,num=0,cnt=0;
	memset(vis,0,sizeof(vis));
	return ;
}
bool cmp(node A,node B){
	return A.aw>B.aw;
}
void dfs(int k){
	if(k==n+1){
		for(int i=1;i<=n;i++){
			b[i].w=a[i];
			b[i].nw=st[i];
			b[i].aw=(double)a[i]/(double)st[i];
		}
		sort(b+1,b+n+1,cmp);
		cnt=m,res=0;
		ll maxx=0,lst=0;
		bool flag1=0;
		for(int i=1;i<=n;i++){
			if(cnt>=b[i].nw){
				cnt-=b[i].nw;
				res+=b[i].w;
				lst=b[i].w;
				if(lst+b[i].w<maxx){
					flag1=1;
				}
			}
			else if(cnt>0){
				maxx=b[i].w;
				continue;
			}
			else{
				if(lst<maxx){
					flag1=1;
				}
				break;
			}
		}
		if(!flag1){
			ans=(ans+1)%mod;
		}
		return ;
	}
	st[k]=1;
	dfs(k+1);
	st[k]=2;
	dfs(k+1);
	st[k]=0;
	return ;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	pow2[0]=1;
	for(int i=1;i<=5000;i++){
		pow2[i]=(pow2[i-1]*2)%mod;
	}
	cin>>C>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		can=1;
		for(int i=1;i<=n-1;i++){
			if(a[i]!=a[i+1]){
				can=0;
			}
		}
		if(can){
			cout<<pow2[n]<<"\n";
			continue;
		}
		ans=0;
		dfs(1);
		cout<<ans%mod<<"\n";
	}
	return 0;
}
