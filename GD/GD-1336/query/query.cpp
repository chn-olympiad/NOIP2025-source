#include<bits/stdc++.h>
#define int long long
#define ull unsigned long long
using namespace std;
namespace{
	int sum[50005],n,q,L,R,ans[50005],st[16][50005];
	int query(int l,int r){
		if(l>r)return -1e18; 
		int k=__lg(r-l+1);
		return max(st[k][l],st[k][r-(1<<k)+1]);
	}
	void mainn(){
		cin>>n;
		for(int i=1;i<=n;i++) cin>>sum[i],sum[i]+=sum[i-1],st[0][i]=sum[i];
		for(int i=1;i<=15;i++) for(int j=1;j+(1<<i)-1<=n;j++)
			st[i][j]=max(st[i-1][j],st[i-1][j+(1<<i-1)]);
		cin>>q;
		while(q--){
			cin>>L>>R;
			memset(ans,0xcf,n*8+20);
			for(int i=1;i<=n;i++)
				for(int l=1;l<=i;l++)
					ans[i]=max(ans[i],query(max(L+l-1,i),min(n,R+l-1))-sum[l-1]);
			ull Ans=0;
			for(ull i=1;i<=n;i++) Ans^=i*ans[i];
			cout<<Ans<<"\n"; 
		} 
	}
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	mainn();
}
