#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

const int N=5009,MOD=998244353;
int n,m;
ll pdc[N],inv_pdc[N];
int a[N];
int c_;

ll fst(ll x,ll y){
	x%=MOD;if(!x)return 0;ll res=1;
	for(ll k=x;y;y>>=1,k=(k*k)%MOD)
		if(y&1)res=res*k%MOD;
	return res;
}

void init(){
	pdc[0]=pdc[1]=1;
	for(int i=2;i<=n;i++)pdc[i]=pdc[i-1]*i%MOD;
	inv_pdc[0]=inv_pdc[1]=1;
	for(int i=2;i<=n;i++)inv_pdc[i]=inv_pdc[i-1]*fst(i,MOD-1)%MOD;
}
ll C(ll x,ll y){
	if(x<y||y<0)return 0;
	return pdc[x]*inv_pdc[x-y]%MOD*inv_pdc[y]%MOD;
}
void solve(){
	init();
	sort(a+1,a+n+1,[](const int &a,const int &b){return a>b;});
	ll ans1=0;
	for(int p=1;p<=n;p++){
		int q=(m-p-1)/2;
		if((m-p-1)%2)continue;
		for(int i=q+1;i<=n;i++){
			int j=p+q+1;
			if(a[i]>a[j] && 2*a[j]>a[i]){
				ll tmp=C(i-1,q);
				ans1=(ans1+tmp)%MOD;
			}
		}
	}
//	cout<<ans1<<endl;
	ll res=1;
	for(int i=1;i<=n;i++)res=res*2%MOD;
	cout<<((res-ans1)%MOD+MOD)%MOD<<endl;
	/*
	for(int p=1;p<=n;p++){
		int q=(m-p)/2;
		if((m-p)%2)continue;
		for(int i=q+1;i<=n;i++){
			int j=p+q;
			if(a[p-1]>=a[q+1])continue;
			//c(i-1,q)
			for(int 
	*/
}
bool chkeq(){
	for(int i=2;i<=n;i++)if(a[i]!=a[i-1])return 0;
	return 1;
}
struct Node{
	ll p,q;
}b[N];
bool cmp(const Node &a,const Node &b){
	if(a.q==b.q)return a.p>b.p;
	if(a.q==2){
		return a.p/2 >= b.p;
	}
	if(b.q==2){
		return a.p > b.p/2;
	}
}
ll c[N],d[N];
void solvebf(){
	ll ans=0;
	for(int s=0;s<(1<<n);s++){
		for(int i=1;i<=n;i++)b[i].p=a[i];
		for(int i=0;i<n;i++){
			int mask=1<<i;
			if(mask&s)b[i+1].q=2;
			else b[i+1].q=1;
		}
		sort(b+1,b+n+1,cmp);
		ll res1=0;
		int sum=0;
		for(int i=1;i<=n;i++){
			if(sum+b[i].q<=m)sum+=b[i].q,res1+=b[i].p;
		}
		int cnt1=0,cnt2=0;
		for(int i=1;i<=n;i++){
			if(b[i].q==1)c[++cnt1]=b[i].p;
			else d[++cnt2]=b[i].p;
		}
		for(int i=1;i<=cnt1;i++)c[i]+=c[i-1];
		for(int i=1;i<=cnt2;i++)d[i]+=d[i-1];
		ll res2=0;
		for(int i=0;i<=cnt1;i++){
			if(i<=m){
				res2=max(res2,c[i]+d[min(cnt2,(m-i)/2)]);
			}
		}
//		cout<<s<<" "<<res1<<" "<<res2<<endl;
		if(res1==res2)ans++;
	}
	cout<<ans<<endl;
}	
void solve2(){
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[i];
	sort(a+1,a+n+1,[](const int &a,const int &b){return a>b;});
	if(m==2*n-1 || chkeq()){
		ll res=1;
		for(int i=1;i<=n;i++)res=res*2%MOD;
		cout<<res<<endl;
	}
	else if(n<=10)solvebf();
	else solve();
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int t;cin>>c_>>t;
	while(t--)solve2();
	return 0;
}
