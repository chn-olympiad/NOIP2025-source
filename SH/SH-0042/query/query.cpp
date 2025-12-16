#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
typedef __int128_t i128;
typedef long long ll;
const int N=5e4+10;
const int LG=16;
const ll inf=0x3f3f3f3f3f3f3f3f;
int n,q;
i128 mod;
ll a[N],sum[N];
struct Sparse_Table{
	ll st[N][LG],lg[N];
	inline void init(){
		lg[1]=0;
		for(int i=2;i<=n+1;i++)
			lg[i]=lg[i>>1]+1;
		for(int i=0;i<=n;i++)
			st[i][0]=sum[i];
		for(int k=1;k<=lg[n+1];k++)
			for(int i=0;i+(1<<k)-1<=n;i++)
				st[i][k]=min(st[i][k-1],st[i+(1<<(k-1))][k-1]);
	}
	inline ll query(int l,int r){
		int k=lg[r-l+1];
		return min(st[l][k],st[r-(1<<k)+1][k]);
	}
}ST;
inline void write(i128 x){
	vector<int> vec;
	do
		vec.push_back(x%10),x/=10;
	while(x);
	for(int i=vec.size()-1;i>=0;i--)
		cout<<vec[i];
	cout<<endl;
}
inline void solve(int l,int r){
	i128 ans=0;
	for(int i=1;i<=n;i++){
		i128 res=-inf;
		for(int j=min(i+l-1,n);j<=min(i+r-1,n);j++){
			int L=max(j-r,0),R=min(j-l,i-1);
			res=max<i128>(res,sum[j]-ST.query(L,max(R,0)));
		}
		res*=i;
		ans^=(res>=0?res:res%mod+mod);
	}
	write(ans);
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr),cout.tie(nullptr);
	mod=1;
	for(int i=1;i<=64;i++)
		mod<<=1;
	cin>>n;
	for(int i=1;i<=n;i++)
		cin>>a[i],sum[i]=sum[i-1]+a[i];
	ST.init();
	cin>>q;
	for(int i=1,l,r;i<=q;i++){
		cin>>l>>r;
		solve(l,r);
	}
	return 0;
}
