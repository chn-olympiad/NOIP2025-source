#include<bits/stdc++.h>
using namespace std;
const int N=5000,M=998244353;
int c,t,a[N+1],cnt=0,s[N+1];
long long f[N+1];
pair<pair<double,int>,int>xjb[N+1];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	cin>>c>>t;
	for(;t>0;t--){
		int n,m;
		cnt=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=0;i<(1<<n);i++){
			long long ans=0,ans1=0;
			int m1=m;
			for(int j=1;j<=n;j++){
				if(i&(1<<(j-1)))s[j]=2;
				else s[j]=1;
				xjb[j]=make_pair(make_pair(-(double(a[j])/s[j]),-a[j]),j);
//				cout<<xjb[j].second<<endl;
			}
			sort(xjb+1,xjb+n+1);
			for(int j=1;j<=n;j++){
				if(m1>=s[xjb[j].second]){
//					cout<<m1<<' '<<s[xjb[j].second]<<' '<<a[xjb[j].second]<<endl;
					m1-=s[xjb[j].second];
					ans+=a[xjb[j].second];
				}
			}
			memset(f,0,sizeof(f));
			for(int j=1;j<=n;j++){
				for(int k=m;k>=s[j];k--){
					f[k]=max(f[k],f[k-s[j]]+a[j]);
				}
			}
			for(int k=1;k<=m;k++)ans1=max(ans1,f[k]);
			if(ans==ans1){
				cnt=(cnt+1)%M;
//				for(int j=1;j<=n;j++)cout<<s[j]<<' ';
//				cout<<ans<<endl;
			}
		}
		cout<<cnt<<endl;
	}
}

