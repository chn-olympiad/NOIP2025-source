#include<bits/stdc++.h>
using namespace std;
int c,t,n,m,a[5005],w[12];
long long s=1,cnt;
struct node{
	double u;int p;int k;int g;
}z[5005];
bool cmp(){
	node x=z[],y=z[];
	return x.u>y.u;
	return x.p>y.p;
	return x.k<y.k;
}
int f(){
	int s=0;
	for(int i=1;i<=n;i++){
		z[i].u=(1.0*a[i])/(1.0*w[i]);
		z[i].p=a[i];
		z[i].k=i;
		z[i].g=w[i];
	}
	sort(z,cmp);
	for(int i=1;i<=n;i++){
		node l=z[i];
		if(m>=l.g){
			m=m-l.g;
			s+=l.p;
		}
	}
	return s;
}
int g(){
	int dp[700];
	for(int i=1;i<=n;i++) dp[i]=0;
	for(int i=1;i<=n;i++){
		for(int j=m;j>=w[i];j--){
			dp[j]=max(dp[j],dp[j-w[i]]+a[i]);
		}
	}
	return dp[m];
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	for(int u=1;u<=t;u++){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=10;i++){
			w[i]=1;
		}
		for(int i=1;i<=n;i++){
			s=s*2;
		}
		cnt=s;
		for(int i=1;i<=s;i++){
			if(f()!=g()) cnt--;
			int k=1;
			while(1){
				w[k]++;
				if(w[k]>2){
					w[k]=1;
					k++;			
				}
				else{
					break;
				}	
			}
		}
		cout<<cnt%998244353;		
	}
	return 0;
}
