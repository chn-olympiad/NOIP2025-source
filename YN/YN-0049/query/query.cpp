#include<bits/stdc++.h>
#define ull unsigned long long
#define ll long long
using namespace std;
const int N=5e4+5;
const long long INF=-0x3f3f3f3f3f3f3f3f;
int n,q,dp[3005][3005];
__int128 MOD=1;
void init(){
	for(int i=1;i<=64;i++){
		MOD*=2;
	}
}
ll a[N],tr[4*N];
int lowbit(int x){
	return x&(-x);
}
void update(int x,ll w){
	while(x<=n){
		tr[x]+=w;
		x+=lowbit(x);
	}
}
ll query(int x){
	ll re=0;
	while(x!=0){
		re+=tr[x];
		x-=lowbit(x);
	}
	return re;
}
ll query(int l,int r){
	if(dp[l][r]!=0){
		return dp[l][r];
	}
	dp[l][r]=query(r)-query(l-1);
	return dp[l][r];
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	init();
	scanf("%d",&n);
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
		update(i,a[i]);
	}
	scanf("%d",&q);
	while(q--){
		int L,R;
		scanf("%d%d",&L,&R);
		ull ans=0;
		for(int i=1;i<=n;i++){
			ll mx=INF;
			for(int len=L;len<=R;len++){
				for(int j=i-len+1;j<=i&&j+len-1<=n&&j+len-1>=i;j++){
					if(j<1){
						continue;
					}
					mx=max(mx,query(j,j+len-1));
					//cout<<j<<" "<<j+len-1<<endl;
				}
			}
			//cout<<endl;
			if(i==1){
				ans=mx%MOD;
			}else{
				ans=ans^(mx*i%MOD);
			}
			//cout<<mx<<" ";
		}
		printf("%llu\n",ans);
	}
	return 0;
}
