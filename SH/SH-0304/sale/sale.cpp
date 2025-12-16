#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=998244353;
int c,t,cnt[5005][5005],a[5005],b[5005],ans=0;
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	cnt[0][0]=1;
	for(int i=1;i<=5005;i++){
		cnt[i][0]=1;
		for(int j=1;j<=i;j++){
			cnt[i][j]=cnt[i-1][j-1]*(i-j+1)+cnt[i-1][j]*(j+1);
			cnt[i][j]%=mod;
		}
	}
	b[0]=1;
	for(int i=1;i<=5005;i++){
		b[i]=b[i-1]*2;
		b[i]%=mod;
	}
	while(t--){
		int n,m;
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		sort(a+1,a+1+n);
		for(int i=n;i>0;i--){
			int tx=lower_bound(a+1,a+1+n,a[i]*2)-a;
			for(int j=i-1;j>0;j--){
				int ty=lower_bound(a+1,a+1+n,a[i]+a[j])-a;
				//cout<<tx<<" "<<ty<<endl;
				int sum=m;
				sum-=tx-ty+2;
				int k=n-tx+1+ty-i;
				if(ty>n) k--;
//				cout<<k<<" "<<sum<<endl;
//				cout<<b[j-1]<<endl;
				if(sum-k<0) continue;
				ans+=cnt[k][sum-k]*b[j-1];
//				cout<<ans<<endl;
				ans%=mod;
				
			}
		}
		if(m%2==0){
			m/=2;
			int to=n-m+1;
			if(a[to]%2==0){
				int lo=upper_bound(a+1,a+1+n,a[to]/2)-a;
				ans+=n-(to-lo);
			}
			else{
				int lo=lower_bound(a+1,a+1+n,(a[to]+1)/2)-a;
				ans+=n-(to-lo);
			}
		}
		else{
			ans+=n;
		}
		ans++;
		ans%=mod;
		cout<<ans<<endl;
	}
}
