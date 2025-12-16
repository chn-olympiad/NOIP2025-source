#include<bits/stdc++.h>
using namespace std;
struct cdy{
	long long a,b,yj;
}cady[11000],c[11000];
long long t,n,m,dcs,ans,cs;
void pri(){
	cout<<"a"<<endl;
	for(int i=1;i<=n;i++) cout<<c[i].a<<" ";
	cout<<endl;
	cout<<"b"<<endl;
	for(int i=1;i<=n;i++) cout<<c[i].b<<" ";
	cout<<endl;
	cout<<"yj"<<endl;
	for(int i=1;i<=n;i++) cout<<c[i].yj<<" ";
	cout<<endl;
}
bool cmp1(cdy x,cdy y){
	return x.a>y.a;
}
bool cmp2(cdy x,cdy y){
	if(x.a!=y.a) return x.a>y.a;
	else return x.yj>y.yj;
}
bool chk(){
	for(int i=1;i<=n;i++){
		c[i].a=cady[i].a/(cady[i].b+1);
		c[i].b=cady[i].b;
		c[i].yj=cady[i].a;
	}
	sort(c+1,c+n+1,cmp2);
	long long sum=0,lo=1,jsq=1;
	while(jsq<=n){
		if(sum+c[jsq].b+1<=m){
		sum+=c[jsq].b+1;lo=jsq;
		}
		jsq++;
	}
	if(c[lo+1].b==0) return 1;
	if(sum<m-1) return 1;
	if(sum==m-1){
		long long xze=lo+1;
		long long no=lo;
		while(no>=1&&c[no].b) no--;
		if(no>=1){
			if(c[no].yj<c[xze].yj) return 0;
		}
		else return 1;
	}
	else{
		long long no=lo;
		while(no>=1&&c[no].b) no--;
		long long no2=no-1;
		while(no2>=1&&c[no2].b) no2--;
		if(no2>=1){
			if(c[no].yj+c[no2].yj<c[lo+1].yj) return 0;
		}
		else return 1;
	}
	return 1;
}
long long dfs(long long dis,long long nonum){
//	cout<<"dis"<<dis<<endl;
	/*if(chk()){
		nonum++;
		pri();
	}*/
//	dcs++;
//	cout<<"dfs"<<dcs<<endl;
	if(dis<n) nonum+=dfs(dis+1,0) ;
	cady[dis].b=1;
	if(chk()){
		nonum++;
		
	}
/*	else{
		pri();
	}*/
	if(dis<n) nonum+=dfs(dis+1,0) ;
	cady[dis].b=0;
	return nonum;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>cs>>t;
	for(int ti=1;ti<=t;ti++){
		scanf("%lld",&n);scanf("%lld",&m);
		for(int i=1;i<=n;i++)
		scanf("%lld",&cady[i].a);
		sort(cady+1,cady+n+1,cmp1);
		printf("%lld\n",dfs(1,1));
	}
	return 0;
}
