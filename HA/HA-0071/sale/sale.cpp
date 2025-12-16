#include<bits/stdc++.h>
using namespace std;
int n,m,t,c;
long long ans=0;
int nu[114514],q2[114514];
long long mi=1;
long long C(int mal,int chjo){
	long long ret=1;
	for(chjo;chjo>0;chjo--,mal--){
		ret*=mal;
	}
	return ret;
}
long long ch(int md,int r){
//	cout<<"md="<<md<<"  r="<<r<<endl;
	int l=lower_bound(nu+1,nu+1+n,md-r)-nu;
	long long fro=n-q2[r];
	long long bky=n-md-fro;
//	cout<<l<<" "<<fro<<endl; 
	if(fro<m-fro-1-bky*2){
		return 0;
	}
	return C(fro,m-fro-1-bky*2)/C(m-fro-1-bky*2,m-fro-1-bky*2)+(1<<l);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
	ans=0;
	cin>>n>>m;
	mi=(1LL<<n);
	for(int i=1;i<=n;i++){
		cin>>nu[i];
	}
	sort(nu+1,nu+n+1);
	for(int i=1;i<=n;i++){
//		cout<<nu[i]<<" ";
		q2[i]=lower_bound(nu+1,nu+n+1,nu[i]*2)-nu-1;
	}
//	cout<<endl;
	for(int md=1;md<=n;md++){
		for(int r=1;r<md;r++){
			if(2*nu[r]>nu[md]){
				ans+=ch(md,r);
			}
		}
	}
	
	cout<<mi-ans<<endl;
}
	return 0;
}

