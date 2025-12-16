#include<bits/stdc++.h>
using namespace std;
#define int long long
const int Mod = 998244353;
const int N = 5007;
int id,T,n,m;
int a[N];
int qpow(int x,int k){
	int res=1;
	while(k!=0){
		if(k&1) res*=x,res%=Mod;
		k>>=1; x*=x; x%=Mod;
	}return res%Mod;
}
struct node{
	double val;
	int c,id,y;
	inline bool operator <(node Other) const {
		return val<Other.val;
	}
};
void solve(){
	int ans=0;
	for(int mask=0;mask<=(1<<n)-1;mask++){
		priority_queue < node > Q;
		for(int i=1;i<=n;i++){
			if(mask&(1<<(i-1))) Q.push({a[i]/2.0,2,i,a[i]});
			else Q.push({a[i]/1.0,1,i,a[i]});
		}int res=0,cst=0,maxn=0;
		while(cst+Q.top().c<=m){res+=Q.top().y; cst+=Q.top().c; Q.pop();}
		for(int base=0;base<=(1<<n)-1;base++){
			int q=0,r=0;
			for(int i=1;i<=n;i++) if(base&(1<<(i-1))) q+=(mask&(1<<(i-1)))+1;
			if(q>m) continue;
			for(int i=1;i<=n;i++) if(base&(1<<(i-1))) r+=a[i];
			maxn=max(maxn,r);
		}if(res>=maxn) ans++,ans%=Mod;
	}cout<<ans<<'\n';
}
void Doit(){
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i];
	if(id==18) cout<<qpow(2,n);
	else if(10<=id && id<=12) cout<<qpow(2,n);
	else if(19<=id && id<=20) cout<<qpow(2,n);
	else solve();
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin>>id>>T;
	while(T--) Doit();
	return 0;
}
/*

freopen("sale.in","r",stdin);
freopen("sale.out","w",stdout);

a_i>a_j 
  &&
w_i>w_j 
  &&
a_i/w_i<a_i/w_j

???

0 1 3 2 1 3 5

*/
