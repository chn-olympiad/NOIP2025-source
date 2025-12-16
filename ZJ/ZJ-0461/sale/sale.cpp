#include<bits/stdc++.h>
#define int long long 
using namespace std;
const int N=1e5+5,MOD=998244353;
int c;

int C(int n,int i){
	int ans=1;
	for(;n>=i;n--)(ans*=n)%=MOD;
	for(;i>=1;i--)ans/=i;
	return ans%MOD;
}
int a[N];
void solve(){
	memset(a,0,sizeof a);
	int n,m;
	cin>>n>>m;
	if(7<=c&&c<=9||14<=c&&c<=15){
		int maxx=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			maxx=max(maxx,a[i]);
		}
		sort(a+1,a+1+n);
		int ans=0;
		if(a[2]==maxx){
			for(int i=1;i<=n;i++){
				if(a[i]==maxx)ans++;
				else break;
			}
			cout<<C(ans,2)%MOD<<"\n";
			return;
		}
		else{
			maxx=a[2];
			for(int i=2;i<=n;i++){
				if(a[i]==maxx)ans++;
				else break;
			}
			cout<<C(ans,2)%MOD<<"\n";
			return;
		}
		return;
	}
	if(c==18){
		int ans=0;
		for(int i=m;i<=n;i++){
			ans+=C(n,i);
		}
		cout<<ans%MOD<<"\n";
		return;
	}
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int T;
	cin>>c>>T;
	while(T--)solve();

	return 0;
}