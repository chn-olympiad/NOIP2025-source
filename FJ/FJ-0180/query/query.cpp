#include<bits/stdc++.h>
using namespace std;
const int N=5e4+4;
int n,q,lg[N];
long long st[16][N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++)cin>>st[0][i];
	for(int i=1;i<=n;i++)st[0][i]+=st[0][i-1];
	for(int j=1;j<16;j++){
		for(int i=1;i+(1<<j)-1<=n;i++)st[j][i]=max(st[j-1][i],st[j-1][i+(1<<(j-1))]);
	}
	for(int i=2;i<=n;i++)lg[i]=lg[i>>1]+1;
	cin>>q;
	while(q--){
		int L,R;
		cin>>L>>R;
		unsigned long long ans=0;
		for(int i=1;i<=n;i++){
			long long tmp=-1e18;
			for(int l=max(i-R+1,1);l<=min(i,n-L+1);l++){
				int r1=max(l+L-1,i),r2=min(l+R-1,n),k=lg[r2-r1+1];
				tmp=max(tmp,max(st[k][r1],st[k][r2-(1<<k)+1])-st[0][l-1]);
			}
			ans^=(unsigned long long)tmp*(unsigned long long)i;
		}
		cout<<ans<<'\n';
	}
}
