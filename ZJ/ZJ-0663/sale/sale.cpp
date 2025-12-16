#include<bits/stdc++.h>
#define int long long
#define N 5010
using namespace std;
int a[N];
int n,m;
int fl=0;
int yangli;
int T;
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&yangli,&T);
	while(T--){
		int n,m;
		map<int,int> mp;
		scanf("%lld%lld",&n,&m);
		if(m==0){
			printf("0");
		}
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
			mp[a[i]]++;
		}
		if(mp[a[1]]==n){
			printf("%lld",1);
		}
	}
	return 0;
}