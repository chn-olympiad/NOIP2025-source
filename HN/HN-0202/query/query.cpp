#include<bits/stdc++.h>
using namespace std;
const int N=5*1e4+5;
int n,a[N],L,R,l,r,q,m,b[N];
void init(int x){
	r=x+m-1;
	l=x;
	while(r>n){
		r--;
		l--;
	}
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	long long mod=int(pow(2,64));
	for(int i=1;i<=n;i++){
		cin>>a[i];
		b[i]=b[i-1]+a[i];
	}
	cin>>q;
	while(q--){
		cin>>L>>R;
		if(L==R){
			m=L;
		}
		int ans;
		for(int i=1;i<=n;i++){
			init(i);
			int sum=-0x3f3f3f;
			while(r>=i&&l>=1){
				sum=max(sum,b[r]-b[l-1]);
				l--;
				r--;
			}
			if(i==1){
				ans=sum%mod;
				continue;
			}
			else ans=(ans^sum)%mod;
		}
		cout<<ans<<endl;
	}
	return 0;
}
