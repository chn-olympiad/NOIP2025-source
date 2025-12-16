#include<bits/stdc++.h>
using namespace std;
int n;
long long m;
int a[100001],b[100001];
int f1(int n,long long m,long long mina,long long minx,long long miny){
	for(int i=1;i<=n;i++){
		b[i]=a[i];
	}
	sort(b+1,b+n+1);
	long long s=0;
	for(int i=1;i<=n;i++){
		if(b[i]<=mina/2){
			m-=b[i];
			s++;
			b[i]=1e9;
		}
	}
	s+=m/mina*2;
	m-=(m/mina)*mina;
	sort(b+1,b+n+1);
	for(int i=1;i<=n;i++){
		if(b[i]<=m){
			s++;
			m-=b[i];
		}else{
			break;
		}
	}
	return s;
}
int f2(int n,long long m,long long mina){
	for(int i=1;i<=n;i++){
		b[i]=a[i];
	}
	sort(b+1,b+n+1);
	long long s=m/mina*2;
	m-=(m/mina)*mina;
	for(int i=1;i<=n;i++){
		if(b[i]<=m){
			s++;
			m-=b[i];
		}else{
			break;
		}
	}
	return s;
}
void eout(long long mina,long long minx,long long miny){
	cout<<"\n";
	sort(a+1,a+n+1);
	cout<<"mina="<<mina<<",minx="<<minx<<",miny="<<miny<<"\n";
	cout<<"a:\n{\n";
	for(int i=1;i<=50;i++){
		cout<<a[i]<<"\n";
	}
	return;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
//	freopen("candy7.in","r",stdin);
//	freopen("candy.ans","w",stdout);
	cin>>n>>m;
	long long mina=1e15;
	long long minx=0,miny=0;
	long long x,y;
	for(int i=1;i<=n;i++){
		cin>>x>>y;
		a[i]=x;
		if(mina>x+y){
			minx=x;
			miny=y;
		}
		mina=min(mina,x+y);
	}
	cout<<max(f1(n,m,mina,minx,miny),f2(n,m,mina));
//	eout(mina,minx,miny);
	return 0;
}
//8:37 kaishi
//10:23 jieshu
