#include<bits/stdc++.h>
#define int long long

using namespace std;

const int N=5e4+5,M=1e4+5,T=100;

struct skk{
	int ll,rr,qid[N],q[N];
	void clean(){
		ll=1,rr=0;
	}
	void pop(int id){
		if(ll>rr) return;
		if(qid[ll]==id) ll++;
	}
	void push(int id,int x){
		while(ll<=rr&&q[rr]<=x) rr--;
		rr++;
		qid[rr]=id,q[rr]=x;
	}
	int ask(){
		return q[ll];
	}
}t;

long long n,q,a[N],sum[N];
signed f[M][M],g[M][105];

void ma(signed &a,signed b){
	if(a<b) a=b;
}

void init(signed *f,signed *g){
	for(int i=0;i<=102;i++) g[i]=-1e9;
	for(int i=1;i<=n;i++) ma(g[i/T],f[i]);
}

int ask(int o,int l,int r){
	signed p=l/T,q=r/T,ans=-1e9;
	if(p==q){
		for(int i=l;i<=r;i++) ma(ans,f[o][i]);
		return ans;
	}
	for(int i=l;i<=min((p+1)*T-1,n);i++) ma(ans,f[o][i]);
	for(int i=q*T;i<=r;i++) ma(ans,f[o][i]);
	for(int i=p+1;i<=q-1;i++) ma(ans,g[o][i]);
	return ans;
}

void solve1(){
	for(int ll=1;ll<=n;ll++){
		t.clean();
		for(int i=1;i<=n;i++){
			if(i+ll-1<=n) t.push(i,sum[i+ll-1]-sum[i-1]);
			t.pop(i-ll);
			f[i][ll]=t.ask();
		}
	}
	for(int i=1;i<=n;i++) init(f[i],g[i]);
	cin>>q;
	while(q--){
		int l,r;
		unsigned long long ans=0;
		cin>>l>>r;
		for(int i=1;i<=n;i++) ans^=(1ull*i*ask(i,l,r));
		cout<<ans<<"\n";
	}
}

long long h[N][35],pp[N];
unsigned long long d[35][35];

void solve2(){
	for(int ll=1;ll<=32;ll++){
		t.clean();
		for(int i=1;i<=n;i++){
			if(i+ll-1<=n) t.push(i,sum[i+ll-1]-sum[i-1]);
			t.pop(i-ll);
			h[i][ll]=t.ask();
		}
	}
	for(int l=1;l<=32;l++){
		for(int i=1;i<=n;i++) pp[i]=-1e18;
		for(int r=l;r<=32;r++){
			for(int i=1;i<=n;i++) pp[i]=max(pp[i],h[i][r]),d[l][r]^=(1ull*i*pp[i]);
		}
	}
	cin>>q;
	while(q--){
		int l,r;
		cin>>l>>r;
		unsigned long long ans=0;
		if(l==r){
			int ll=l;
			t.clean();
			for(int i=1;i<=n;i++){
				if(i+ll-1<=n) t.push(i,sum[i+ll-1]-sum[i-1]);
				t.pop(i-ll);
				ans^=(1ull*i*t.ask());
			}
		}
		else ans=d[l][r];
		cout<<ans<<"\n";
	}
} 

signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i],sum[i]=sum[i-1]+a[i];
	if(n<=1e4) solve1(),exit(0);
	solve2();
}
