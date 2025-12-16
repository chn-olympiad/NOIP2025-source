#include <bits/stdc++.h>
#define lowbit(x) (x & (-x))
using namespace std;
const int N=3e3+5;
unsigned long long mod;
int ans[N];
int zh[N];
int st[N];
int n;
void add(int v,int x){
	while(x<=n){
		st[x]+=v;
		x+=lowbit(x);
	}
}
int query(int x){
	int sum=0;
	while(x>0){
		sum+=st[x];
		x-=lowbit(x);
	}
	return sum;
}
int main() {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	mod=LONG_LONG_MAX;
	int q;
	cin>>n;
	for(int i=1; i<=n; i++) {
		cin>>zh[i];
		add(zh[i],i);
	}
	cin>>q;
	while(q--) {
		int L,R;
		cin>>L>>R;
		for(int i=1; i<=n; i++)ans[i]=INT_MIN;
		for(int len=L; len<=R; len++){
			for(int l=1; l+len-1<=n; l++){
				int r=l+len-1;
				int x=query(r)-query(l-1);
//				cout<<r<<" "<<l<<" "<<x<<'\n';
				for(int i=l; i<=r; i++){
					ans[i]=max(ans[i],x);
				}
			}
		}
//		cout<<'\n';
		unsigned long long sum=0;
		for(int i=1; i<=n; i++){
//			cout<<ans[i]<<'\n';
			sum=sum^(i*ans[i]^mod);
		}
		cout<<sum<<'\n';
//		cout<<"********\n";
	}
	return 0;
}
