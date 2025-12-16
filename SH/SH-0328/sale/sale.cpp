#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
int c,t,n,m,a[5009],w[5009];
long long f[50][50];
long long ans;
void dfs(int x){
	if(x>n){
		long long cnt1=0,cur1=m,cur2=n;
		pair<double,int>v[50];
		for(int i=1;i<=n;i++){
			if(w[i]==2&&a[i]%2)v[i].first=(int)(a[i]/w[i])+0.5;
			else v[i].first=int(a[i]/w[i]);
			v[i].second=i;
		}
		sort(v+1,v+n+1);
		for(int i=1;i<=n;i++){
			for(int j=1;j<=n-1;j++){
				if(v[j].first==v[j+1].first){
					if(a[v[j].second]>a[v[j+1].second])swap(v[j],v[j+1]);
				}
			}
		}
		while(cur2>=0){
			if(cur1>=w[v[cur2].second]){
				cur1-=w[v[cur2].second];
				cnt1+=a[v[cur2].second];
			}
			cur2--;
		}
		for(int i=1;i<=n;i++){
			for(int j=1;j<=m;j++)f[i][j]=0;
		}
		for(int i=1;i<=n;i++){
			for(int j=1;j<=m;j++){
				if(j>=w[i]){
					f[i][j]=max(f[i-1][j-w[i]]+a[i],f[i-1][j]);
				}else f[i][j]=f[i-1][j];
			}
		}
		if(cnt1==f[n][m])ans=(ans+1)%mod;
		return;
	}
	w[x]=1;
	dfs(x+1);
	w[x]=2;
	dfs(x+1);
	return;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		if(c==18||c==16||(c>=10&&c<=12)||c==19||c==20){
			ans=1;
			while(n){
				if(n%2==0){
					ans=ans*ans%mod;
					n/=2;
				}
				else{
					ans=ans*2%mod;
					n--;
				} 
			}
			cout<<ans<<endl;
			continue;
		}
		if(c>=1&&c<=5){
			dfs(1);
			cout<<ans<<endl;
			continue;
		}
	}
	return 0;
}
