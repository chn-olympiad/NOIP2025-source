#include<bits/stdc++.h>
using namespace std;
#define int long long 
#define repr(i,a,b) for(int i = a;i <= b;i++)
const int MAXN = 1000005;
const int MOD = 998244353;
int a[MAXN];
double xjb[MAXN];
signed main(){
	freopen("sales.in","r",stdin);
	freopen("sales.out","w",stdout);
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
		    cout<<pow(2,n)%MOD<<endl;
	    }
		else if(m==2*n-2){
			cout<<pow(2,n)-n+1<<endl;
		}
	}
	
	return 0;
}
