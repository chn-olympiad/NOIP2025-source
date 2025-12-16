#include<bits/stdc++.h>
using namespace std;
int mod(int n){
	int ans=1;
	for(int i=0;i<n;i++){
		ans*=2;
		if(ans>=998244353)
			ans%=998244353;
	}
	return ans;
}
bool issame(int *a,int n){
	for(int i=0;i<n-1;i++)
		if(a[i]!=a[i+1])
			return 0;
	return 1;
}
bool ismid(int *a,int n){
	for(int i=0;i<n;i++)
		if(a[i]<=500000000)
			return 0;
	return 1;
}
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t,n,m,ans,a[5001];
	cin>>c>>t;
	for(int ij=0;ij<t;ij++){
		cin>>n>>m;
		for(int i=0;i<n;i++)
			cin>>a[i];
		if(m==n*2-1){
			cout<<mod(n)<<'\n';
			continue;
		}
		else if(m==n*2-2){
			sort(a,a+n);
			if(a[0]*2<a[1]||a[0]==a[1])
				cout<<mod(n)<<'\n';
			else{
				if(mod(n)==0) cout<<998244352<<'\n';
				else cout<<mod(n)-1<<'\n';
			}
		}
		else if(m==2){
			sort(a,a+n);
			int flag=-1;
			for(int i=0;i<n-1;i++){
				if(a[i]>a[n-1]/2){
					flag=i;
					break;
				}
			}
			ans=mod(n);
			if(flag==-1){
				cout<<ans<<'\n';
				continue;
			}
			int tem;
			for(tem=n-1;tem>0;tem--)
				if(a[tem-1]!=a[n-1]) break;
			for(int i=flag;i<tem;i++){
				int to=0;
				for(int j=0;j<flag;j++){
					if(a[j]+a[i]<a[n-1])
						to++;
				}
				ans-=mod(to);
				if(ans<0) ans+=998244353;
			}
			cout<<ans<<'\n';
		}
		else if(issame(a,n)){
			cout<<mod(n)<<'\n';
			continue;
		}
		else cout<<'\n';
	}
	return 0;
}
