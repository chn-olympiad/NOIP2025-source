#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
#define p_q priority_queue
#define ve vector
#define pb push_back
#define mk make_pair
namespace cute_fzj_kuai_ruarua{
	int n;
	ll m,x[100005],y[100005],f[100005],mn=1e18,s[100005];
	void main(){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>x[i]>>y[i];
		for(int i=1;i<=n;i++) mn=min(mn,x[i]+y[i]);
		for(int i=1;i<=n;i++) s[i]=x[i];
		sort(s+1,s+1+n);
		ll ans=m/mn*2;
		for(int i=1;i<=n;i++){
			s[i]+=s[i-1];
			if(s[i]>m) break;
			ans=max(ans,i+(m-s[i])/mn*2);
		}
		cout<<ans;
//		for(int i=1;i<=n;i++){
//			for(int j=x[i]+y[i];j<=m;j++){
//				f[j]=max(f[j],f[j-x[i]-y[i]]+2);
//			}
//			for(int j=m;j>=x[i];j--){
//				f[j]=max(f[j],f[j-x[i]]+1);
//			}
//		}
//		cout<<f[m];
		return ;
	}
} 
using namespace cute_fzj_kuai_ruarua;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0); 
	cute_fzj_kuai_ruarua::main();
	return 0;
}
