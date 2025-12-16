#include <bits/stdc++.h>
#define name "sale"
using namespace std;
const int N=5007,mod=998244353;
int pw[N],a[N];
int main(){
	freopen(name".in","r",stdin);
	freopen(name".out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	pw[0]=1;
	for(int i=1;i<N;i++) pw[i]=(pw[i-1]<<1)%mod;
	int c,t;
	cin>>c>>t;
	while(t-->0){
		int n,m;
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		sort(a+1,a+n+1,greater<int>());
		int ans=pw[n];
		if(m==2) for(int i=2;i<=n;i++) {
			for(int j=i+1;j<=n;j++) if(a[i]+a[j]<a[1]&&a[i]*2>a[1]) ans=(ans-pw[n-j]+mod)%mod;
			if(a[i]*2>a[1]) ans=(ans-1+mod)%mod;
		}else{
			
		}
		cout<<ans<<'\n';
	}
	return 0;
}

/*
NOIP AK 47
rp++
awa
awawa
awawawa
awawawawa
awawawawawa
//froepen("sales.in","r","stdin");
//freopen("sale.ans","w",stdout);
What if m=1?
*/
