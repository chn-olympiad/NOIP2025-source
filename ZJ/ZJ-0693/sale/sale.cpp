#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int mod=998244353;
const int N=5005;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--){
	    int n,m,l[N],len[N],cnt=1;
	    cin>>n>>m;
		l[1]=1;
		memset(len,0,sizeof(len));
		vector<int> a(n+1);
		for(int i=1;i<=n;i++) cin>>a[i];
		sort(a.begin()+1,a.end());
		for(int i=1;i<n;i++){
			if((a[i]<<1)>a[i+1])
				len[cnt]++;
			else{
				cnt++;
				l[cnt]=i+1;
			}
		}
		long long ans=1;
		for(int i=1;i<=cnt;i++){
			if(len[i]+1==1)
				ans=(ans*2+mod)%mod;
			else ans=(ans*(len[i]+2)+mod)%mod;
		}
		cout<<ans<<'\n';
	}
	return 0;
}