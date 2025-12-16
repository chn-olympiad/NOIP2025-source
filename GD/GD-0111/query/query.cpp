#include<bits/stdc++.h>
#define int long long
#define ull unsigned long long
using namespace std;
const int N=2e5+10,mod=998244353;
int n,q,a[N];
int sump[N];
int p[N][20],lg[N];
inline int askp(int l,int r){
	int k=lg[r-l+1];
	if(r>n)
		return 0;
	return max(p[l][k],p[r-(1<<k)+1][k]);
}
deque<int>Q;
int b[N];
signed main(){
	ios::sync_with_stdio(false),cin.tie(NULL);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)
		cin>>a[i];
	lg[0]=-1;
	for(int i=1;i<=n;i++)
		lg[i]=lg[i>>1]+1;
	for(int i=1;i<=n;i++)
		sump[i]=sump[i-1]+a[i],p[i][0]=sump[i];
	for(int i=1;i<17;i++)
		for(int j=1;j+(1<<i)-1<=n;j++)
			p[j][i]=max(p[j][i-1],p[j+(1<<i-1)][i-1]);
	cin>>q;
	for(int i=1;i<=q;i++){
		int l,r;
		cin>>l>>r;
		ull ans=0;
		for(int j=1;j<=n;j++){
			int res=-1e12;
			for(int ql=j;ql>=1&&ql+r-1>=j;ql--){
				int o=j-ql+1;
				if(ql+l-1>n)
					continue;
			//	cout<<j<<" "<<ql<<" "<<max(j,j+l-o)<<" "<<min(n,j+r-o)<<" "<<sump[ql-1]<<"\n";
				res=max(res,askp(max(j,j+l-o),min(n,j+r-o))-sump[ql-1]);
			}
		//	cout<<res<<"\n";
			ull Res=res*j;
			ans=ans^Res;
		}
		cout<<ans<<"\n";
	}
	return 0;
}

