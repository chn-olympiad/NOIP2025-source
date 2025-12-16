#include<bits/stdc++.h>
#define int long long
#define gc getchar
#define pc putchar
#define rg register
#define PII pair<int,int>
#define LB lower_bound
#define fi first
#define se second
#define IOS ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
using namespace std;
using ll=long long;using db=double;
using ull=unsigned long long;
const ll INF=2e18;
namespace IO{
	inline int read(){
		int x=0,f=1;
		char ch=gc();
		while(!isdigit(ch)){
			if(ch=='-') f=-f;
			ch=gc();
		}
		while(isdigit(ch)) x=(x<<3)+(x<<1)+ch-'0',ch=gc();
		return x*f;
	}
	inline void write(int x){
		if(x<0) pc('-'),x=-x;
		if(x>9) write(x/10);
		pc(x%10+'0');
	}
}using namespace IO;
const int N=5e4+10;
int n,q,a[N],sum[N];
inline int solve(int i, int L, int R){
	int ans=-INF;
	for(rg int len=L;len<=R;len++){
		for(rg int l=max(1ll,i-len+1);l<=i;l++){
			int r=l+len-1;
			if(r<=n) ans=max(ans,sum[r]-sum[l-1]);
		}
	}
	return ans;
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	IOS
	cin>>n;
	for(rg int i=1;i<=n;i++) cin>>a[i],sum[i]=sum[i-1]+a[i];
	cin>>q;
	while(q--){
		int L,R;cin>>L>>R;
		ull res=0;
		for(rg int i=1;i<=n;i++){
			ull ans=solve(i,L,R);
			res^=1ull*i*ans;
		}
		cout<<res<<'\n';
	}
	return 0;
}
