#include<bits/stdc++.h>
#define N 100010
#define int long long 
using namespace std;
int n,m,x[N],s[N],mn=0x7f7f7f7f7f7fll;

signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>s[i];
		s[i]+=x[i];
		mn=min(mn,s[i]);
	}
	sort(x+1,x+n+1);
	int sum=0,ans=0;
	for(int i=0;i<=n;i++){
		sum+=x[i];
		int now=i;
		if(sum<=m){
			now+=((m-sum)/mn)*2;
		}else{
			break;
		}
		ans=max(now,ans);
	}
	cout<<ans<<'\n';
	return 0;
}
