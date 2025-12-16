#include<bits/stdc++.h>
using namespace std;
int a[50010],ans[50010];
void solve(){
	int n;
	cin>>n;
	for (int i=1;i<=n;i++) cin>>a[i];
	int q,l,r;
	cin>>q>>l>>r;
	for (int i=1;i<=n;i++){
		int lol=0;
		for (int j=i;j<=n;j++){
			lol+=a[j];
			if (j-1+1>=l && j-l+1<=r){
				for (int k=i;k<=j;k++)  ans[k]=max(ans[k],lol);
			}
		}
	}
	long long gg=0;
	for (int i=1;i<=n;i++) gg=gg^(i*ans[i]);
	cout<<gg<<'\n';
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	solve();
	return 0;
} 