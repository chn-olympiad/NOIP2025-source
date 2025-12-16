#include<bits/stdc++.h>
#define int long long
#define uint unsigned long long
#define ull unsigned long long
#define lowbit(x) ((x)&(-x))
#define log2(x) (31^__builtin_clz(x))
#define popcount(x) (__builtin_popcount(x))
#define endl '\n'
using namespace std;
const int N=5e4+10;
int n,q,a[N],sum[N],st[N][20];
int ask(int l,int r){
	int t=log2(r-l+1);
	return max(st[l][t],st[r-(1<<t)+1][t]);
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)sum[i]=sum[i-1]+a[i];
	int t=log2(n);
	for(int i=1;i<=n;i++)st[i][0]=sum[i];
	for(int i=1;i<=t;i++){
		for(int k=1;k+(1<<i)-1<=n;k++){
			st[k][i]=max(st[k][i-1],st[k+(1<<(i-1))][i-1]);
		}
	}
	cin>>q;
	for(int i=1;i<=q;i++){
		int L,R;cin>>L>>R;
		uint ans=0;
		for(int k=1;k<=n;k++){
			int res=-1e18;
			for(int l=1;l<=k;l++){
				if(l+L-1>n)break;
				int lr=min(n,max(l+L-1,k)),rr=min(n,l+R-1);
				if(rr<k)continue;if(lr>rr)continue;
				res=max(res,ask(lr,rr)-sum[l-1]);
			}
			ans^=(uint)res*k;
		}cout<<ans<<endl;
	}
	return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/
