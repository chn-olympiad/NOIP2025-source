#include<bits/stdc++.h>
using namespace std;
typedef unsigned long long ull;
typedef long long ll;
const int N=3005;
ll a[N],sum[N],q[N],vv[N][N];
int n,qq;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	for(int i=1;i<=n;i++){
		sum[i]=sum[i-1]+a[i];
	}
	for(int len=1;len<=n;len++){
		int l=1,r=0;
		for(int i=1;i<=n;i++){
			while(l<=r&&i-q[l]>=len)l++;
//			cout<<vv[i][len]<<"* "<<i<<" "<<len<<" "<<q[l]<<endl;
			if(l<=r){
				vv[i][len]=sum[q[l]+len-1]-sum[q[l]-1];
			}
			else{
				vv[i][len]=sum[i+len-1]-sum[i-1];
			}
			while(l<=r&&sum[q[r]+len-1]-sum[q[r]-1]<=sum[i+len-1]-sum[i-1]){
				r--;
			}
			q[++r]=i;
		}
	}
	cin>>qq;
	for(int i=1;i<=qq;i++){
		int x,y;
		cin>>x>>y;
		ull ans=0;
		for(int i=1;i<=n;i++){
			ll xx=-1e9;
			for(int j=x;j<=y;j++){
				xx=max(xx,vv[i][j]);
			}
//			cout<<xx<<" "<<i<<endl;
			xx*=i;
			ans^=(ull)xx;
		}
		cout<<ans<<endl;
	}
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

