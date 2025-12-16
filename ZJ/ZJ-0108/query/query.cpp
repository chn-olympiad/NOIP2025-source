#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned ll
const int N=5e4+5;
int a[N];
ll sum[N];
ll getsum(int l,int r){
	return sum[r]-sum[l-1];
}
ll ans[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	
	int n;
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	int q;cin>>q;
	while(q--){
		int l,r;
		cin>>l>>r;
		for(int i=1;i<=n;i++) ans[i]=-1e18;
		for(int len=l;len<=r;len++){
			for(int i=1;i+len-1<=n;i++){
				for(int j=i;j<=i+len-1;j++){
					ans[j]=max(ans[j],getsum(i,i+len-1));
				}
			}
		}
		ull x=0;
		for(int i=1;i<=n;i++) x^=(1ull*i*ans[i]);
		cout<<x<<'\n';
	}
	return 0;
}
