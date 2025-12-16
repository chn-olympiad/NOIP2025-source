#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
const int INF=1e10;
const int mod=998244353;
void faster(){
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
}
int n,q;
int a[N];
int qzh[N];
signed main(){
	faster();
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) qzh[i]=qzh[i-1]+a[i];
	cin>>q;
	while(q--){
		int l,r;
		cin>>l>>r;
		unsigned long long finans=0;
		for(int i=1;i<=n;i++){
			int anss=-INF;
//			cout<<i<<":"<<"\n";
			for(int j=max(1ll,i-r+1);j<=i;j++){
				for(int k=min(n,j+r-1);k>=max(i,j+l-1);k--){
					anss=max(anss,qzh[k]-qzh[j-1]);
				}
			}
//			cout<<anss<<"\n";
			finans^=(unsigned long long)(anss*i);
		}
//		cout<<"\n";
		cout<<finans<<"\n";
//		cerr<<finans<<"\n";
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

