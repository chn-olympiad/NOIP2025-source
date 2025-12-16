#include<bits/stdc++.h>
#define int long long
#define PII pair<int,int>
#define INF 1e12
using namespace std;
const int N=5e4+5,mod=(1<<64);
int n,a[N],s[N];
int q,res;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>n;
	unsigned int res=0;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		s[i]=s[i-1]+a[i];
		res^=(unsigned int)i*a[i];
	}
	cin>>q;
	while(q--){
		int L,R;
		cin>>L>>R;
		if(R==L){
			cout<<res<<"\n";
		}
		else{
			unsigned int ans=0;
		for(int i=1;i<=n;i++){
			int maxx=-INF;
			for(int l=1;l<=n-L+1;l++){
				for(int r=l+L-1;r<=min(l+R-1,n);r++){
//					cout<<l<<" "<<r<<"\n";
					if(l<=i&&i<=r){
						maxx=max(s[r]-s[l-1],maxx);
					}
				}
			}
			unsigned int x=i*maxx;
			ans^=x;
		}
		cout<<ans<<"\n";
		}
		
	
	}
	return 0;
}
/*
4
2 4 -5 1
1
1 2
*/

