#include<bits/stdc++.h>
using namespace std;
#define ull unsigned long long
#define ll long long 
const int maxn=3e3+10;
//const ull bg=(1<<63)-1+(1<<63);
int n;
int lg[maxn];
ll a[maxn];
ll sum[maxn],ss[maxn][maxn],f[maxn][maxn];
ull ans[maxn];
int q;
ll qry(int l,int r){
	int len=lg[r-l+1];
	return max(f[l][len],f[r-(1<<len)+1][len]);
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout); 
	scanf("%d",&n);
	lg[0]=-1;
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
		sum[i]=sum[i-1]+a[i];
		lg[i]=lg[i/2]+1;
		f[i][0]=sum[i];
	}
	for(int len=1;len<=lg[n];len++){
		for(int i=1;i+(1<<len)-1<=n;i++){
			f[i][len]=max(f[i][len-1],f[i+(1<<(len-1))][len-1]);
		}
	}
	scanf("%d",&q);
	int l,r;
	while(q--){
		scanf("%d %d",&l,&r);
		ull sum=0;
		memset(ans,0,sizeof(ans));
		for(int len=l;len<=r;len++){
			for(int i=1;i<=n;i++){
				int lll=max(1,i-len+1);
				int rrr=min(n,i+len-1);
				ans[i]=max(ans[i],(ull)qry(lll,rrr)); 
			}
		}
		for(ull i=1;i<=n;i++){
			sum=sum^(i*ans[i]);
		}
		printf("%llu\n",sum);
	}
	return 0;
}

