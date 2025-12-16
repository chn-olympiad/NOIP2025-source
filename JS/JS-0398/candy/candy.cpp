#include<bits/stdc++.h>
using namespace std;
#define int long long
#define N 100010
int a[N],b[N];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,m,mi;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		b[i]+=a[i];
	}
	sort(b+1,b+n+1);
	sort(a+1,a+n+1);
	mi=b[1];
	int cnt=0,ans=0,num=0;
	for(int i=1;i<=n;i++){
		if(a[i]+a[i+1]<mi && i+1<=n){
			cnt+=a[i];
			ans++;
			num=i;
		}
	}
	int tmp=m-cnt;
	tmp/=mi;
	ans+=tmp*2;
	cnt+=tmp*mi;
	for(int i=num+1;i<=n;i++){
		if(a[i]+cnt<=m){
			cnt+=a[i];
			ans++;
		}
	}
	cout<<ans<<'\n';
	return 0;
}