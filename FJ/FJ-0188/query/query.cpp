#include<bits/stdc++.h>
using namespace std;
int n,m;
int a[5005],q[5000][5];
long long s[5005];
unsigned long long solve(int i,int L,int R){
	 long long maxx=-1000000;
	for(int len=L;len<=R;len++){
		for(int k=max(i-len+1,1);k<=i;k++){
			maxx=max(maxx,s[min(k+len-1,n)]-s[k-1]);
		}
	}
	return maxx;
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	cin>>m;
	for(int i=1;i<=m;i++){
		cin>>q[i][1]>>q[i][2];
	}
	for(int i=1;i<=n;i++){
		s[i]=s[i-1]+a[i];
	}
	unsigned long long ans=0;
	for(int i=1;i<=m;i++){
		ans=0;
		for(int j=1;j<=n;j++){
			unsigned long long op=j*solve(j,q[i][1],q[i][2]);
		//	cout<<solve(j,q[i][1],q[i][2])<<" "<<j<<endl;
			ans=ans^op;
		}
		cout<<ans<<endl;
	}
	return 0;
}
