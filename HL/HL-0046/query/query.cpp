#include<iostream>
#include<cstdio>
#include<vector>
#include<queue>
#include<algorithm>
#include<cstring>
using namespace std;

const int maxn = 5e4 + 7;

const long long mod = 2e64;

long long ans[maxn],answ,b[maxn];

int n,q,a[maxn];

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i = 1; i <= n; i ++){
		cin>>a[i];
		b[i] = b[i-1]+a[i];
	}
	cin>>q;
	for(int i = 1; i <= q; i ++){
		int l,r;
		cin>>l>>r;
		for(int j = 1; j+l-1 <= n; j ++){
			ans[j] = max(ans[j-1],b[j+l-1]-b[j-1]);
		}
		for(int j = n; j > n-l+1; j --){
			ans[j] = max(ans[j+1],b[j]-b[j-l]);
		}
		answ = (ans[1]*1)%mod;
		for(int j = 2; j <= n; j ++){
			answ = (answ ^ ((ans[j]*j)%mod));
		}
		cout<<answ<<endl;
		for(int j = 1; j <= n; j ++){
			ans[j] = 0;
		}
		answ = 0;
	}
	
	
	
	
	return 0;
}