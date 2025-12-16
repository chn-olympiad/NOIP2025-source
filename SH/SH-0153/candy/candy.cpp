#include<bits/stdc++.h>
using namespace std;
long long n,m,x[100005],ma,nm,as;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	ma=1e10;
	for(int i=0;i<n;i++){
		int a;
		cin>>x[i]>>a;
		ma=min(x[i]+a,ma);
	}
	sort(x,x+n);
	nm=m/ma;
	m%=ma;
	as=2*nm;
	int ii=0;
	while(nm>=0){
		for(;ii<n;ii++){
			if(x[ii]<=m){
				m-=x[ii];
			}
			else{
				break;
			}
		}
		if(as<=(2*nm+ii)){
			as=2*nm+ii;
		}
		else{
			break;
		}
		nm--;
		m+=ma;
	}
	cout<<as;
	return 0;
}
