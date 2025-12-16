#include <bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
int T,c,n,m,arr[5007],tp[5007],f[10007],ans;
map<int,int>mp;
struct node{
	int id,v;
}st[5007];
bool cmp(node x,node y){
	if(x.v==y.v){
		if(arr[x.id]==arr[y.id]) return x.id<y.id;
		return arr[x.id]>arr[y.id];
	}
	return x.v>y.v;
}
void solve(){
	ans=0;
	scanf("%lld %lld",&n,&m);
	for(int i=1;i<=n;i++) scanf("%lld",&arr[i]);
	if(n<=5){
		for(int i=0;i<(1<<n);i++){
			for(int j=0;j<=m;j++) f[j]=-1e9-7;
			int tmp=i,cnt=1;
			while(tmp){
				if(tmp&1) tp[cnt]=1;
				else tp[cnt]=2;
				tmp>>=1;
				cnt++;
			}
			for(;cnt<=n;cnt++){
				tp[cnt]=2;
			}
			for(int j=1;j<=n;j++) st[j].v=(tp[j]==2?arr[j]:arr[j]*2),st[j].id=j;
			sort(st+1,st+n+1,cmp);
			int sum=0,mn=m;
			for(int j=1;j<=n;j++){
				if(mn>=tp[st[j].id]){
					mn-=tp[st[j].id];
					sum+=arr[st[j].id];
				}
			}
//			mp[sum]++;
//			maxn=max(maxn,sum);
			int maxn=0;
			f[0]=0;
			for(int j=1;j<=n;j++){
				for(int z=m;z>=tp[j];z--){
					f[z]=max(f[z],f[z-tp[j]]+arr[j]);
					maxn=max(maxn,f[z]);
				}
			}
			if(maxn==sum) ans++;
//			cout<<i<<' '<<sum<<' '<<maxn<<'\n';
//			for(int i=1;i<=n;i++) cout<<tp[i]<<' ';
//			cout<<'\n';
		}
		printf("%lld\n",ans);
	}
//	else{
//		
//	}
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld %lld",&c,&T);
	while(T--) solve();
	return 0;
} 



