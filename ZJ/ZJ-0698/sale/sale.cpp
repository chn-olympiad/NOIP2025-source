#include "bits/stdc++.h"

using namespace std;
typedef long long LL;
const int MAXN=int(1e5+20);
const int MOD=998244353;
LL n,m; 
LL a[MAXN],pows2[MAXN],z[MAXN];
LL c,T;
void init(){
	pows2[0]=1;
	for(int i=1;i<MAXN;i++){
		pows2[i]=pows2[i-1]*2;pows2[i]%=MOD;
	}
}
bool cmp(int a,int b){
	return a>b;
}
int main(){
	freopen("sale2.in","r",stdin);
	freopen("sale2.out","w",stdout);
	cin.tie(0) -> ios::sync_with_stdio(0);
	cin>>c>>T;
	init();
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		sort(a+1,a+n+1,cmp);
		LL maxn=a[1]/2;
		LL cnt=0;
		for(int i=2;i<=n;i++){
			if(a[i]>maxn){
				cnt++;
			}
		}
		if(m==1){
			cout<<pows2[n]<<'\n';
		}else if(m==2){
			LL ans=(pows2[n]-(pows2[cnt]-1)*pows2[n-cnt-1])%MOD;
			ans+=MOD;ans%=MOD;
			cout<<ans<<'\n';
		}else{
			cout<<pows2[n]<<'\n';
		}
	}
	return 0;
}