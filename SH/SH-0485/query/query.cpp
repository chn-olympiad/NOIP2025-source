#include<bits/stdc++.h>
using namespace std;
const long long INF = 2e9;
const long long MAXN = 5e4+5;
long long n,a[MAXN],pre[MAXN],q,l,r,maxn;
unsigned long long ans;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i = 1;i <= n;i++){
		cin>>a[i];
	}
	for(int i = 1;i <= n;i++){
		pre[i] = pre[i-1]+a[i];
	}
	cin>>q;
	while(q--){
		ans = 0;
		cin>>l>>r;
		for(int i = 1;i <= n;i++){
			maxn = -INF;
			for(int len = l;len <= r;len++){
				for(int j = 1;j <= n-len+1;j++){
					if(j <= i && i <= j+len-1){
						maxn = max(maxn,pre[j+len-1]-pre[j-1]);
					}
				}
			}
			cout<<maxn<<endl;
			if(maxn != -INF){
				ans ^= (i*maxn);
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}
