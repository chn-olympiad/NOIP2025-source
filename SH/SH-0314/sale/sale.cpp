#include<bits/stdc++.h>
using namespace std;
int c,t,n,m,nowd;
long long a[5001];
long long abc(int s,long long w){
	long long ql=w*2;
	if(ql>998244353){
		while(ql>998244353) ql-=998244353; 
	}
	if(s>1){
		return abc(s-1,ql);
	}
	else{
		return ql;
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	for(int j=0;j<t;j++){
		cin>>n>>m;
		for(int i=0;i<n;i++) cin>>a[i];
		if(m==2*n-1) {
		cout<<abc(n-1,2)<<endl;
		continue;
		}
		else if(m==2*n-2){
			sort(a,a+n);
			long long ans=abc(n-1,2);
			if(a[0]+a[1]<a[2]&&a[1]*2>a[2]) ans--;
			cout<<ans<<endl;
			continue;
		}
		cout<<abc(n-1,2)<<endl;
	}
	return 0;
}
