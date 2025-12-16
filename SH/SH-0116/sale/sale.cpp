#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
const int N=5010;
long long n,m,aa[N];
long long P[N],F[N];
vector<long long> Nums;
long long ksm(long long x,int y){
	long long res=1;
	for(;y;y>>=1){
		if(y&1) res=res*x%mod;
		x=x*x%mod;
	}
	return res;
}
void pre(){
	F[0]=1;P[0]=1;
	for(int i=1;i<=5000;i++) P[i]=P[i-1]*2%mod;
	for(int i=1;i<=5000;i++) F[i]=F[i-1]*i%mod;
}
long long Bi(int x,int y){
	if(y>x) return 0;
	long long ret=F[x];
	ret=(ret*ksm(F[x-y],mod-2))%mod;
	ret=(ret*ksm(F[y],mod-2))%mod;
	return ret;
}
int find(long long x){
	return lower_bound(aa+1,aa+n+1,x)-aa;
}
void solve(){
	Nums.clear();
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>aa[i];Nums.push_back(aa[i]);
	}
	sort(Nums.begin(),Nums.end());
	for(int i=1;i<=n;i++) aa[i]=Nums[i-1];
	long long ans=0;
	for(int k=min(n,2*n-m);k>=2;k--){
		if((n-k)>m-2) break;
		int pos=find((aa[k]+1)/2);
		if(pos==k) continue;
		int tmp=m-2-(n-k);
		int pos1=0;
		for(int j=k-1;j>=pos;j--){
			if(aa[j]*2==aa[k]||aa[j]==aa[k]) continue;
			int delta=aa[k]-aa[j];
			while(aa[pos1+1]<delta) pos1++;
		//	cout<<pos1<<" "<<j<<" "<<k<<endl;
			long long tt=P[pos1];
		//	cout<<tt<<" "<<n-j-1<<" "<<tmp<<endl;
			tt=(tt*Bi(n-j-1,tmp))%mod;
			ans=(ans+tt)%mod;
		}
	}
	ans=(mod+P[n]-ans)%mod;
	cout<<ans<<endl;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	int C,T;cin>>C>>T;
	pre();
	while(T--) solve();
	cout<<flush;
	return 0;
} 
