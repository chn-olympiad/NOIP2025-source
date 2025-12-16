#include<bits/stdc++.h>
using namespace std;
namespace ld{
	typedef long long ll;
	const int N=1e5+5;
	const int INF=2e9;
	int n;ll m;            
	int X[N],Y[N];
	int main(){
		freopen("candy.in","r",stdin);
		freopen("candy.out","w",stdout);		
		ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);		
		cin>>n>>m;
		int mn=INF;
		for(int i=1;i<=n;i++)cin>>X[i]>>Y[i],mn=min(mn,X[i]+Y[i]);
		ll ans=0;
		sort(X+1,X+1+n);
		ll res=0;int cnt=0;
		for(int i=1;i<=n;i++){
			if(res<=m)ans=max(ans,cnt+(m-res)/mn*2);
			++cnt,res+=X[i];
		}	
		if(res<=m)ans=max(ans,cnt+(m-res)/mn*2);
		cout<<ans<<'\n';		
		return 0;
	}
}
int main(){
	ld::main();
	return 0;
}
//mb/512mb
//s/1s
//有时间就对拍 
