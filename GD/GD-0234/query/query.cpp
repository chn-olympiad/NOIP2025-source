#include<bits/stdc++.h>
using namespace std;
#define ull unsigned long long
#define ll long long
const int N=5e4+5;
int n,m,a[N];
ll qzh[N];
multiset<ll>S;
int main() {
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)
		cin>>a[i],qzh[i]=qzh[i-1]+a[i];
	cin>>m;
	for(int i=1;i<=m;i++) {
		int L,R;
		ull ans=0;
		cin>>L>>R;
		S.clear(); 
		for(int i=1;i<=n;i++) {
			for(int j=L;j<=R&&i+j-1<=n;j++) {
				int k=i+j-1;
//				cout<<i<<" "<<k<<"\n";
				S.insert(qzh[k]-qzh[i-1]);
			}
			ll k=(*S.rbegin());
			ull kk=0;
			kk+=k;
			ans=ans^(i*kk);
			for(int j=L;j<=R&&i-j+1>=1;j++) {
				int k=i-j+1;
//				cout<<k<<" "<<i<<"\n";
				S.erase(S.find(qzh[i]-qzh[k-1]));
			}
		}
		cout<<ans<<"\n"; 
	}
}
