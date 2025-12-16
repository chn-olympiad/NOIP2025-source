#include<bits/stdc++.h>
#define int long long
//#define int __int128
#define endl '\n'
#define debug cout<<"debug"<<endl;
#define debug_endl cout<<endl;
#define MOD (1000000007)
#define eps (1e-6)
using namespace std;
const int MAXN=5e4+10;
int n,t,q;
int a[MAXN],pre[MAXN];
int st[21][MAXN],lg[MAXN];
inline int query(int l,int r){
	if(r<l){
		return -0x7fffffffffffffffll;
	}
	return max(st[lg[r-l+1]][l],st[lg[r-l+1]][r-(1<<lg[r-l+1])+1]);
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;++i){
		cin>>a[i];
		pre[i]=pre[i-1]+a[i];
		st[0][i]=pre[i];
	} 
	for(int i=2;i<=n;++i){
		lg[i]=lg[i>>1]+1;
	}
	t=lg[n];
	for(int i=1;i<=t;++i){
		for(int j=1;j<=n-(1<<i)+1;++j){
			st[i][j]=max(st[i-1][j],st[i-1][j+(1<<(i-1))]);
		}
	}
	cin>>q;
	for(int i=1;i<=q;++i){
		int L,R;
		cin>>L>>R;
		unsigned long long ans=0;
		for(int j=1;j<=n;++j){
			int res=-0x7fffffffffffffffll;
			for(int k=max(1ll,j-R+1);k<=j;++k){
				res=max(query(max(k+L-1,j),min(k+R-1,n))-pre[k-1],res);
			}
			ans^=1ull*res*j;
		}
		cout<<ans<<endl;
	}
	return 0;
}

