#include<bits/stdc++.h>
using namespace std;
#define int long long 
#define repr(i,a,b) for(int i = a;i <= b;i++)
const int MAXN = 10000005;
const unsigned long long MOD = 2e64;
int k[MAXN],a[MAXN];
int n;
bool flag=true;
//void task(int l,int r){
//	repr(i,l,r){
//		ans+=a[i];
//		cerr<<ans<<endl;
//		ans = max(ans,k[i]); 
//	}
//}
//void solve(int L,int R){
//	repr(i,1,n){
//		repr(j,1,n){
//			if(j-i+1<=R&&j-i+1>=L){
//				task(i,j);
//			}
//		}
//	}
//}
signed main(){
	freopen("query4.in","r",stdin);
	freopen("query4.out","w",stdout);
	cin.tie(0)->ios::sync_with_stdio(false);
	cout.tie(0);
	cin>>n;
	repr(i,1,n){
		cin>>a[i];
	}
	int q;
	cin>>q;
	while(q--){
		int L,R;
		cin>>L>>R;
		int ans = 0;
		repr(i,1,q){
			ans ^= ((((i*a[i])+MOD)%MOD))%MOD;
		}
		cout<<(ans+MOD)%MOD<<endl;
	}
	return 0;
}
/*
4
2 4 -5 1
1
1 2
*/
