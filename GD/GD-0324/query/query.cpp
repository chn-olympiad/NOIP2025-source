#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll maxn=1e6+10,inf=0x3f3f3f3f3f3f3f3f;
ll n,a[maxn],q,l,r,sum[maxn];
void solve();
ll get(ll id);
int main(){
//	cout<<(1ull<<64);
//	freopen("query1.in","r",stdin);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%lld",&n);
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
		sum[i]=sum[i-1]+a[i];
	}cin>>q;
	while(q--)solve();
	return 0; 
}void solve(){
	cin>>l>>r;
	unsigned long long res=0;
	for(int i=1;i<=n;i++){
//		cout<<i<<endl;
		unsigned long long tmp=get(i);
		res^=i*tmp;
//		cout<<tmp<<'\n';
	}printf("%llu\n",res);
//	cout<<endl;
}ll get(ll id){
	ll res=-inf;
	for(int len=l;len<=r;len++){
		for(int i=id;i<=min(n,id+len-1);i++){
			if(i-len+1>0)res=max(res,sum[i]-sum[i-len]);
//			cout<<i<<' '<<i-len+1<<endl;
		}
	}
//	for(int i=1;i<=n;i++){
//		for(int j=i;j<=n;j++){
//			if(i<=id&&j>=id&&j-i+1>=l&&j-i+1<=r){
//				res=max(res,sum[j]-sum[i-1]);
//				
//			}//cout<<i<<' '<<j<<' '<<(j-i+1>=l)<<' '<<(i-j+1>=l&&i-j+1<=r)<<endl;
//		}
//	}
	return res;
}
