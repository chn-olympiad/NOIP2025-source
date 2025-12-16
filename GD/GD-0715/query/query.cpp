#include<bits/stdc++.h>
using namespace std;
#define int long long
const int MAXN=3e4+7;
int sum[MAXN],n;
int solve(int pos,int l,int r){
	int maxn=INT_MIN;
	for(int len=l;len<=r;len++){
		for(int l=max(1*1ll,pos-len+1);l<=pos&&l+len-1<=n;l++){
			int r=l+len-1;
			//cout<<'['<<l<<' '<<r<<']'<<'\n';
			maxn=max(maxn,sum[r]-sum[l-1]);
		} 
	}
	return maxn;
}
typedef unsigned long long ull;
ull res;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int q,l,r;
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>sum[i];
		sum[i]+=sum[i-1];
	}
	cin>>q;
	while(q--){
		//cout<<"d";
		cin>>l>>r;
		res=0;
		for(int i=1;i<=n;i++){
			//cout<<i<<":\n";
			//cout<<solve(i,l,r)<<' ';
			res^=ull(solve(i,l,r))*i;
		}
		cout<<res<<'\n';
	}
}
