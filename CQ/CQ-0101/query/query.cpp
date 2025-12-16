#include<bits/stdc++.h>
#define ull unsigned long long
#define int long long
#define maxm 200005
#define maxn 1005
#define msk cerr
#define mod 1000000007
#define inf 0x3f3f3f3f3f3f
using namespace std;
namespace Sasuke{
	int cas,T,n,m;
	int a[maxm],A[maxm],s[maxm],mn[20][maxm];
	ull ans;
	inline int Ask(int l,int r){
		if(l>r)return inf;
		int k=__lg(r-l+1);
		return min(mn[k][l],mn[k][r-(1<<k)+1]);
	}
	int q[maxm],st,ed;
	int b[maxm];
	signed main(){
		ios::sync_with_stdio(0);
		cin.tie(0);cout.tie(0);
		cin>>n;
		for(int i=1;i<=n;i++)cin>>a[i],s[i]=s[i-1]+a[i];
		for(int i=0;i<=n;i++)mn[0][i]=s[i];
		for(int j=1;j<=19;j++)for(int i=0;i+(1<<j)-1<=n;i++)
			mn[j][i]=min(mn[j-1][i],mn[j-1][i+(1<<j-1)]);
		cin>>m;
		for(int ii=1;ii<=m;ii++){
			int l,r;cin>>l>>r;ans=0;
			for(int i=1;i<=n;i++)A[i]=b[i]=-inf;
			for(int i=l;i<=n;i++){
				int L=max(1ll,i-r+1),R=i-l+1;
				int mn=Ask(L-1,R-1);
				b[R]=s[i]-mn;
			}
			//³¤l,chkmax 
			st=1;ed=0;
			for(int i=1;i<=n;i++){
				while(st<=ed&&q[st]+l-1<i)st++;
				while(st<=ed&&b[q[ed]]<=b[i])ed--;
				if(i<=n-l+1)q[++ed]=i;
				A[i]=b[q[st]];
//				msk<<i<<" "<<b[i]<<":"<<st<<" "<<ed<<"\n";
			}
			st=1;ed=0;
			for(int i=1;i<=n-l+1;i++){
				for(int j=i+l-1;j<=min(i+r-1,n);j++){
					A[i]=max(A[i],s[j]-Ask(max(j-r+1,1ll)-1,i-1));
				}
			}
//			for(int i=1;i<=n;i++)msk<<A[i]<<" ";msk<<"\n";
			for(int i=1;i<=n;i++){
				ans^=i*A[i];
			}
			cout<<ans<<"\n";
		}
		return 0; 
	}
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	Sasuke::main(); 
	return 0; 
}
