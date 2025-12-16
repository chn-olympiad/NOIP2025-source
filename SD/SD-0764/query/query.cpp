#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e4+5;
int n,q;
int a[N];
int sum[N];
unsigned long long mod=1<<64;
int get_ans(int k){
	int ans=0;
	for(int i=1;i<=n;i++){
		ans=ans^(k*i%mod);
	}
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	cin>>q;
	while(q--){
		int L,R;
		cin>>L>>R;
		if(L==R){
			int maxx=0;
			for(int i=1;i+L-1<=n;i++){
				maxx=max(maxx,sum[i]-sum[i-1]);
			}
			printf("%d\n",get_ans(maxx));
		}
	}
	return 0;
} 
