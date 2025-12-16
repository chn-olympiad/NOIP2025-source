#include<bits/stdc++.h>
using namespace std;
#define int long long
typedef long long ll;
typedef pair<int,int> pii;
#define eb emplace_back
const int N=5e4+10;
int n,q;
int a[N];
int ans[N];
signed main(){
	freopen("query.in","r",stdin),freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	cin>>q;
	while(q--){
		int l,r;cin>>l>>r;
		for(int i=1;i<=n;i++) ans[i]=-1e18;
		for(int len=l;len<=r;len++){
			for(int i=1;i+len-1<=n;i++){
				int sum=0; 
				for(int j=i;j<=i+len-1;j++) sum+=a[j];
				for(int j=i;j<=i+len-1;j++) ans[j]=max(ans[j],sum);
			}
		}
		unsigned long long res=0;
		for(int i=1;i<=n;i++) res^=1ull*i*ans[i];
		cout <<res<<"\n";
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
