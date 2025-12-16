#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10;
int b[N];
int a[N];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,m,res=0,ans=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		int x;
		scanf("%lld%lld",&a[i],&x);
		b[i]=a[i]+x;
	}
	sort(a+1,a+1+n);
	sort(b+1,b+1+n);
	int p=n+1;
	for(int i=1;i<=n;i++){
		if(a[i]*2>=b[1]){
			p=i;
			break;
		}
		if(m>=a[i]){
			m-=a[i];
			res++;
		}
		else{
			cout<<res;
			return 0;
		}
	}
	ans=res+(m/b[1])*2;
	if(p<=n){
		int mm=m;
		mm%=b[1];
		ans=max(ans,ans+mm/a[p]);
	}
	if(p>1){
		m+=a[p-1];
		ans=max(ans,res-1+(m/b[1])*2);
	}
	cout<<ans;
}
