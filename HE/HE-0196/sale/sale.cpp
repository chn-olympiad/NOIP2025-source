#include<bits/stdc++.h> 
using namespace std;
int c,t,n,m;
long long ans=0,man=0,man1=0;
struct o{
	int a,b=1,d;
	double c;
};
o u[5005];
/*比较*/
bool bi(o a1,o a2){
	if(a1.c>a2.c ){
		return a1,c>a2.c;
	}
	else if(a1.a>a2.a){
		return a1.a>a2.a;
	}
	return a1.d<a2.d;
}
/*性价比*/
int p(int r,int m){
	int a;
	if(r==0){
		for(int i=0;i<n;i++){
			u[i].c=u[i].a/u[i].b;
		}
		sort(u,u+n,bi);
	}
	for(int i=0;i<n;i++){
		if(u[i].b>=m){
			a+=u[i].a;
		}
	}
	return a;
}
/*最大值*/
void q(int r,int m){
	if(r>=n||m<=0){
		man1=max(man,man1);
	}
	if(m>=u[r].b ){
		m-=u[r].b;
		man+=u[r].a;r++;
		q(r,m);
	}else{
		q(r+1,m);
	}
} 
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ans=0;
		cin>>n>>m;
		for(int i=0;i<n;i++){
			cin>>u[i].a;
			u[i].d=i;
		}
		for(int i=0;i<n;i++){
			long long p1=p(0,m);
			q(0,m);
			if(p1>=man1){
				ans=(ans+1)%998244353;
			}
			u[i].b++;
		}
		q(0,m);
		long long p1=p(0,m);
		if(p1>=man1){
			ans=(ans+1)%998244353;
		}
	cout<<ans<<endl;
	}
	return 0;
}
