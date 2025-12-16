#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5,inf=320203200908271224;
int n,m,a[N],b[N],c[N],sum=inf,cnt,ans;
signed main(){
	freopen("candy.in","r",stdin);
	freopne("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		sum=min(sum,a[i]+b[i]);
	}sort(a+1,a+n+1);
	cnt=m/sum;
	ans=cnt*2;
	m-=cnt*sum;
	for(int i=1;i<=n;i++){
		if(a[i]<=m){
			ans++;
			m-=a[i];
		}else if(cnt--&&i<n&&a[i]+a[i+1]<sum){
			m+=sum-a[i]-a[i+1];
			i++;
		}else break;
	}
	cout<<ans;
	return 0;
}
