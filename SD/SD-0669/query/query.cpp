#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
#define p_q priority_queue
#define ve vector
#define pb push_back
#define mk make_pair
#define ull unsigned long long
namespace cute_fzj_kuai_ruarua{
	int n,q;
	ll a[50005];
	ll ans[50005];
	void main(){
		cin>>n;
		for(int i=1;i<=n;i++) cin>>a[i];
		cin>>q;
		while(q--){
			int L,R;
			cin>>L>>R; 
			for(int i=1;i<=n;i++) ans[i]=-1e18;
			for(int l=1;l<=n;l++){
				ll mx=0;
				ll sum=0;
				for(int i=l;i<=min(n,l+R-1);i++) sum+=a[i];
				mx=sum;
				for(int r=min(n,l+R-1);r>l+L-1;r--){
					ans[r]=max(ans[r],mx);
					sum-=a[r];
					mx=max(mx,sum);
				}
				for(int i=l;i<=l+L-1;i++){
					ans[i]=max(ans[i],mx);
				}
			} 
			ull out=0;
			for(int i=1;i<=n;i++){
				out^=(1ull*ans[i]*i);
			}
			cout<<out<<endl;
		}
		return ;
	}
} 
using namespace cute_fzj_kuai_ruarua;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0); 
	cute_fzj_kuai_ruarua::main();
	return 0;
}
