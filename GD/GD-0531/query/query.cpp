#include <bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define rep(i,a,b) for(int i=(a);i<=(b);i++)
#define per(i,a,b) for(int i=(a);i>=(b);i--)
using namespace std;
const ll N=5e4+10,inf=3e9;
ll T,n,m,cnt,ans,a[N],pre[N],lg[N]={-1};
ll st[N*2][20];

ll maxx(int l,int r){
	if(l>r) return -inf;
	int len=r-l+1;
	return max(st[l][lg[len]],st[r-(1<<(lg[len]))+1][lg[len]]);
}

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%lld",&n);
	rep(i,1,n) scanf("%lld",&a[i]),lg[i]=lg[i/2]+1,pre[i]=pre[i-1]+a[i],st[i][0]=pre[i];
	rep(j,1,16) rep(i,1,n) st[i][j]=max(st[i][j-1],st[i+(1<<(j-1))][j-1]);
	scanf("%lld",&T);
	while(T--){
		int l,r;
		ull ans=0;
		scanf("%d%d",&l,&r);
		rep(i,1,n){
			ll noww=-inf;
			rep(j,1,i){
				ll res=0;
				res=maxx(max(l+j-1,i),min(1ll*(r+j-1),n))-pre[j-1];
				noww=max(noww,res);
			}
			ull i_ans=1ull*i*noww;
			ans^=i_ans; 
		}
		cout<<ans<<"\n";
	}
	return 0; 
}
