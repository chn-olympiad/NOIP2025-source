#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;
const ll N=5e4+5,inf=1e18;
int n,q,L,R;
ull ans;
ll a[N],s[N],val[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	cin>>q;
	while(q--){
		cin>>L>>R;
		ans=0;
		for(int i=1;i<=n;i++){
			val[i]=-inf;
			for(int j=i;j>=1;j--){
				for(int k=max(i,j+L-1);k<=n&&k-j+1<=R;k++){
					if(k-j+1<L)continue;
					val[i]=max(val[i],s[k]-s[j-1]);
				}
			}
			ans^=(ull)i*val[i];
		}
		cout<<ans<<"\n";
	}
	return 0;
}/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/
