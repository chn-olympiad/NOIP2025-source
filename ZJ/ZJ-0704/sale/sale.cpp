#include<bits/stdc++.h>
using namespace std;
int a[5500];
bool rule(int a,int b) {
	return a>b;
}
void func(){
		ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int m,n;
	cin>>n>>m;
	for(int i=0;i<n;i++){
		cin>>a[i];
	}
	if(m==2){
		sort(a+0,a+n,rule);
		
	}
	if(m==2*n-1){
		cout<<0<<'\n';
		return;
	}
	bool f=true;
	for(int i=0;i<n;i++){
		if(a[i]!=a[0])f=false;
	}
	if(f){
		cout<<0<<'\n';return;
	} 
}
int main(){
	int t;cin>>t;
	while(t--)func();
	return 0;
}