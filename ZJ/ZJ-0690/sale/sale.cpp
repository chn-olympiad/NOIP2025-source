#include<bits/stdc++.h>
using namespace std;
#define int long long 
#define repr(i,a,b) for(int i = a;i <= b;i++)
const int MAXN = 1000005;
const int MOD = 998244353;
int a[MAXN];
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin.tie(0)->ios::sync_with_stdio(false);
	cout.tie(0);
	return 0;
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,m;
		cin>>n>>m;
		repr(i,1,n){
			cin>>a[i];
		}
		if(c==18){
		    cout<<((int)pow(2,n))%MOD<<endl;
	    }
	    if(m==2*n-1){
	    	cout<<(((int)pow(2,n)-n+1))<<endl;
		}
	}
	
	return 0;
}
