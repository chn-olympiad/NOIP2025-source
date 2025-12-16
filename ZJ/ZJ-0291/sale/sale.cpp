#include<bits/stdc++.h>
#define int long long
#define mk(a,b) make_pair(a,b)
using namespace std;
const int N=5e3+10,mod=998244353;
int n,m;
int a[N];
int ans=0;
struct Node{
	double val;
	int a,id;
};
int ksm(int x,int y){
	int c=1;
	while(y){
		if(y&1) c=c*x%mod;
		y>>=1;
		x=x*x%mod;
	}
	return c;
}
bool cmp(Node x,Node y){
	if(x.val!=y.val) return x.val>y.val;
	if(x.a!=y.a) return x.a>y.a;
	return x.id<y.id;
}
void check(vector<Node> v){
	sort(v.begin(),v.end(),cmp);
	int mn,fmn,mx,k;
	k=m;
	mx=0,fmn=mn=1e18;
	for(Node x:v){
		int cur=2;
		if(x.val==x.a) cur--;
//		cerr<<" "<<k<<" "<<x.val<<" "<<cur<<" "<<x.id<<"\n";
		if(k>=cur){
			k-=cur;
			if(cur==1){
				if(x.a<mn) fmn=mn,mn=x.a;
				else if(x.a<fmn) fmn=x.a;
			}
		}
		else{
			if(x.val!=x.a){
				mx=max(mx,x.a);
			}
		}
	}
	ans++;
	if(fmn+mn<mx) ans--;
	else if(k>0&&mn<mx) ans--;
	ans%=mod;
//	cerr<<"!"<<fmn<<" "<<mn<<" "<<mx<<"!\n\n";
}
void dfs(int x,vector<Node> v){
	if(x>n) return check(v);
	v.push_back((Node){a[x]*1.0,a[x],x});
	dfs(x+1,v);
	v.pop_back();
	v.push_back((Node){a[x]*0.5,a[x],x});
	dfs(x+1,v);
}
void solve(){
	cin>>n>>m;
	bool f1,f2;
	f1=f2=true;
	ans=0;
	for(int i=1;i<=n;++i){
		cin>>a[i];
		if(i>1&&a[i]!=a[i-1]) f1=false;
		if(a[i]<=5e8) f2=false;
	}
	if(n<=10){
		vector<Node> v;
		dfs(1,v);
		cout<<ans<<"\n";
	}
//	if(f1){
		cout<<ksm(2,n)%mod<<"\n";
		return;
//	}
//	sort(a+1,a+1+n);
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	int c,T;
	cin>>c>>T;
	while(T--) solve();
	
	return 0;
}
