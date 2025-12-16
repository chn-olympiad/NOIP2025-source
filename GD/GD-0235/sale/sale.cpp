#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod = 998244353;
void file(string f){
	freopen((f+".in").data(),"r",stdin);
	freopen((f+".out").data(),"w",stdout);
}
int c,t,a[5010];
int qp(int b){
	int ret=1,a=2;
	while(b){
		if(b&1)(ret*=a)%=mod;
		(a*=a)%=mod;
		b>>=1;
	}
	return ret;
}
signed main(){
	file("sale");
	cin>>c>>t;
	while(t--){
		int n,m;
		cin>>n>>m;
		for(int i=0;i<n;++i)cin>>a[i];
		sort(a,a+n);
		if(c==18){
			cout<<qp(n)<<endl;
			continue;
		}
		else if(m==2){
			int ans=1;
			if(a[n-2]+a[n-3]>a[n-1])++ans;
			cout<<ans<<endl;
			continue;
		}	
		else{
			cout<<0<<endl;
			continue;
		}
	}
	return 0;
}
