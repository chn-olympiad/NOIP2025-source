#include<bits/stdc++.h>//40pts
using namespace std;
#define ll long long 
int n,q,h=1,t=0;
ll a[50005],sum[50005],p[50005],num[50005];
vector<ll>maxn[50005];
void solve(){
	while(q--){
		int l,r;
		cin>>l>>r;
		for(int i=l;i<=r;i++){
			h=1,t=0;
			if(maxn[i].size())continue;
			maxn[i].push_back(0);
			for(int j=1;j<=n;j++){
				if(j<=n-i+1){
					num[j]=sum[j+i-1]-sum[j-1];
					while(h<=t&&num[p[t]]<num[j]){
						t--;
					}
					p[++t]=j;
				}
				if(j-p[h]+1>i)h++;
				maxn[i].push_back(num[p[h]]);
			}
		}
		unsigned ll ans=0;
		for(int i=1;i<=n;i++){
			ll mx=-1e18;
			for(int j=l;j<=r;j++){
				mx=max(mx,maxn[j][i]);
			}
			ans^=(unsigned ll)i*mx;
			
		}
		cout<<ans<<"\n";
	}
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i],sum[i]=sum[i-1]+a[i];
	cin>>q;
	solve();
	return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/
