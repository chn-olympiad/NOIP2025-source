#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
int c,t;
int n,m;
long long a[5005];
long long w[5005],f[10005];
pair<long long,int>p[5005];
bool cmp(pair<long long,int>a,pair<long long,int>b){
	if(a.first==b.first)return w[a.second]>w[b.second];
	return a.first>b.first;
}
void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[i];
	sort(a+1,a+n+1);
	int N=(1<<n);
	long long ans=0,M=m;
	for(int s=0;s<N;s++){
		m=M;
		for(int i=1;i<=n;i++){
			if(s&(1<<(i-1)))w[i]=1,p[i]={a[i]*2,i};
			else w[i]=2,p[i]={a[i],i};
		}
		for(int i=1;i<=m;i++)f[i]=0;
		long long er=0;
		for(int i=1;i<=n;i++){
			for(int j=m;j>=w[i];j--){
				f[j]=max(f[j-w[i]]+a[i],f[j]);
				er=max(f[j],er);
//				cout<<f[j]<<" "<<j<<endl;
			}
		}
		sort(p+1,p+n+1,cmp);
		long long cnt=0;
//		for(int i=1;i<=n;i++)cout<<w[i]<<" "<<a[i]<<endl;
		
		for(int i=1;i<=n;i++)if(w[p[i].second]<=m)m-=w[p[i].second],cnt+=a[p[i].second];
		if(cnt==er)ans++,ans%=mod;
//		cout<<f[M]<<" "<<cnt<<" "<<s<<endl;
	}
	cout<<ans<<endl;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--)solve();
	return 0;
}
