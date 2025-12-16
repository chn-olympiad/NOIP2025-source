#include<bits/stdc++.h>
#define int long long
#define ull unsigned long long
#define pii pair<int,int>
#define x first
#define y second
using namespace std;
const int N=5e4+9;
const int inf=1e18;
int n,q,a[N],sum[N],minn[3009][3009];
priority_queue <pii> p;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i],sum[i]=sum[i-1]+a[i];
	if(n<=3000){
		for(int i=0;i<=n;i++)
			for(int j=0;j<=n;j++) minn[i][j]=inf;
		for(int i=0;i<=n;i++){
			minn[i][i]=sum[i];
			for(int j=i+1;j<=n;j++) minn[i][j]=min(minn[i][j-1],sum[j]);
		} 
	}
	cin>>q;
	while(q--){
		int l,r;
		cin>>l>>r;
		if(l==r){
			ull ans=0;
			while(!p.empty()) p.pop(); 
			for(int i=1;i<=n;i++){
				if(i+l-1<=n) p.push({sum[i+l-1]-sum[i-1],i+l-1});
				while(!p.empty()){
					pii ft=p.top();
					if(ft.y>=i){
						ans^=((ull)i*ft.x);
						break;
					}
					p.pop();
				}
			}
			cout<<ans<<'\n';
			continue;
		}
		ull ans=0;
		for(int i=1;i<=n;i++){
			int val=-inf;
			for(int j=i;j<=min(i+r-1,n);j++)
				if(max(j-r,0ll)<=min(j-l,i-1)) val=max(val,sum[j]-minn[max(j-r,0ll)][min(j-l,i-1)]);
			ans^=((ull)i*val);
		}
		cout<<ans<<'\n';
	}
	return 0;
}
