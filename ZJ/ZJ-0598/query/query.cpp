#include<bits/stdc++.h>
using namespace std;
const int N=1e4;
int a[5*N];
const long long A=pow(2,64);
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n,q;
	scanf("%d",&n);
	for(int i=1;i<=n;++i){
		scanf("%d",&a[i]);
	}
	scanf("%d",&q);
	while(q--){
		int lj,rj;
		scanf("%d %d",&lj,&rj);
		int sum=max(0,a[lj]);
		long long ans=sum%A;
		for(int i=2;i<=n;++i){
			ans=((i*sum)%A)^ans;
		}
		cout<<ans<<endl;
	}
	return 0;
}
