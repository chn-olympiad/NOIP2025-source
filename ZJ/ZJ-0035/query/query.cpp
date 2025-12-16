#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
int n,ca;
ll a[50005],pre[100005];
namespace solve1{
	int q[50005],head,tail;
	ll ans[3005][3005];
	void solve(){
		for(int len=1;len<=n;len++){
			head=1,tail=0;
			for(int i=1;i<=n;i++){
				while(head<=tail&&q[head]+len-1<i) head++;
				if(i+len<=n){
					while(head<=tail&&pre[i+len-1]-pre[i-1]>=pre[q[tail]+len-1]-pre[q[tail]-1]) tail--;
				}
				q[++tail]=i;
				ans[i][len]=pre[q[head]+len-1]-pre[q[head]-1];
			}
		}
		while(ca--){
			int l,r;
			ull tt=0;
			cin>>l>>r;
			for(int i=1;i<=n;i++){
				ll res=-1e18;
				for(int j=l;j<=r;j++){
					res=max(res,ans[i][j]);
				}
				tt^=(1ull*i*res);
			}
			cout<<tt<<"\n";
		}
	}
}
namespace solve2{
	int q[50005],head,tail;
	ll ans[50005][35];
	void solve(){
		for(int len=1;len<=min(n,32);len++){
			head=1,tail=0;
			for(int i=1;i<=n;i++){
				while(head<=tail&&q[head]+len-1<i) head++;
				if(i+len<=n){
					while(head<=tail&&pre[i+len-1]-pre[i-1]>=pre[q[tail]+len-1]-pre[q[tail]-1]) tail--;
				}
				q[++tail]=i;
				ans[i][len]=pre[q[head]+len-1]-pre[q[head]-1];
			}
		}
		while(ca--){
			int l,r;
			ull tt=0;
			cin>>l>>r;
			for(int i=1;i<=n;i++){
				ll res=-1e18;
				for(int j=l;j<=r;j++){
					res=max(res,ans[i][j]);
				}
				tt^=(1ull*i*res);
			}
			cout<<tt<<"\n";
		}
	}
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i],pre[i]=pre[i-1]+a[i];
	cin>>ca;
	if(n<=3000&&ca<=50){solve1::solve();return 0;}
	solve2::solve();
	return 0;
}