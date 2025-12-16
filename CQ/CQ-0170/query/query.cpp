#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e4+10,mod=8446744073709551616;
int n,m,a[N],ans[N],cnt=0;
int solve(int x){
	if(x>=0) return x;
	return mod+x;
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	cin>>m;
	while(m--){
		int l,r;
		cin>>l>>r;
		memset(ans,-0x3f,sizeof(ans));
		for(int i=1;i<=n;i++){
			if(i+l-1>n) continue;
			for(int j=i+l-1;j<=min(i+r-1,n);j++){
				int cnt=0;
				for(int k=i;k<=j;k++) cnt+=a[k];
				for(int k=i;k<=j;k++) ans[k]=max(ans[k],cnt); 
			}
		}
		int tot=0,cnt=0;
		for(int i=1;i<=n;i++){
			if(ans[i]*i<0) cnt++;
			tot^=solve(ans[i]*i);
		}
		if(cnt&1) cout<<1<<tot<<'\n'; 
		else cout<<tot<<'\n';
	}
	return 0;
}
