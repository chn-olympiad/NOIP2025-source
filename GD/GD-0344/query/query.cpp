#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
#define N 50005
//const ll mo=;
int n,Q,L,R;
int lg[N];
ll tot,Max;
ull ans;
ull upd;
ll a[N],sum[N],Min[N][25];
void pre_solve(){
	for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
	for(int i=1;i<=n;i++) Min[i][0]=sum[i];
	lg[1]=0;
	for(int i=2;i<=n;i++) lg[i]=lg[i>>1]+1;
	for(int j=1;j<=20;j++){
		for(int i=1;i+(1<<j)-1<=n;i++){
			Min[i][j]=min(Min[i][j-1],Min[i+(1<<(j-1))][j-1]);
		}
	}
}
ll getMin(int l,int r){
	int k=lg[r-l+1];
	return min(Min[l][k],Min[r-(1<<k)+1][k]);
}
void init(){
	upd=1;
	tot=0;
	ans=0;
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
	pre_solve(); 
	scanf("%d",&Q);
	while(Q--){
		init();
		scanf("%d%d",&L,&R);
		for(int i=1;i<=n;i++){
			Max=-1e18;
			for(int r=max(i,L);r<=min(i+R-1,n);r++){
				Max=max(Max,sum[r]-getMin(max(0,r-R),i-1));
			}
			if(Max!=-1e18) tot^=(i*Max);
		}
		if(tot<0){
			for(int i=1;i<=63;i++) ans*=2;
			ans--;
			ans*=2;
			ans+=tot;
			ans+=2;
		}
		else ans=tot;
		printf("%llu\n",ans);
	}
	return 0;
}

