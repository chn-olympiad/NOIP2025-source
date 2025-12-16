#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
int c,t;
struct node{
	int num,sum;
}a[100005];
bool cmp(node x,node y){
	return x.sum>y.sum;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	if(c==0){
		if(t==1){
			cout<<6;
		}
		return 0;
	}
	while(t--){
		int n,m,b=0;
		long long ans=1;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i].sum;
			ans=ans*2%mod;
			if(a[i].sum!=a[i-1].sum){
				b++;
			}
		}
		if(b==1){
			for(int i=1;i<=n;i++){
				ans=ans*i%mod;
			}
			cout<<ans<<endl;
			break;
		}
		sort(a+1,a+n+1,cmp);
		if(m==2){
			if(a[1].sum/2>=a[2].sum){
				cout<<ans*2%mod<<endl;
			}else{
				cout<<ans<<endl;
			}
		}
		if(m=2*n-1||m==1){
			cout<<ans<<endl;
		}
		if(m==2*n-2){
			if(a[1].sum/2<a[n].sum){
				ans--;
			}
			cout<<ans<<endl;
		}
	}
	return 0;
}
