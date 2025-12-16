#include<bits/stdc++.h>
using namespace std;
int main(){
freopen("sale.in","r",stdin);
freopen("sale.out","w",stdout);
int c,t;
int b[1001];
int a[1001],w[1001];
cin>>c>>t;
while(t>0){
int n,m;
int u=2;
cin>>n>>m;
int s=0,q=0;
int o=m,r;
for(int i=1;i<=n;i++){
	cin>>a[i];
	b[i]=1;
	w[i]=a[i];	
	r=max(0,w[i]);
	}
	for(int i=1;i<=n;i++){
		b[n-i+1]=2;
		if(w[i]==r&&m-b[i]>=0){
			q=q+w[i];
			m=m-b[i];
			}
	}
	m=o;
	int x;
	for(int i=1;i<=n;i++){
		b[n-i+1]=2;
		w[i]=a[i];
		x=max(a[i]/b[i],0);
	}
	for(int i=1;i<=n;i++){
		b[n-i+1]=2;
		if(m-b[i]>=0&&x==w[i]/b[i]){
			s=s+w[i];
			m=m-b[i];
			w[i]=0;
		}
		if(q<=s){
			u++;
		}
	}
	
	for(int i=1;i<=n;i++){
	b[i]=1;
	w[i]=a[i];	
	r=max(0,w[i]);
	}
		for(int i=1;i<=n;i++){
		b[n-i+1]=2;
		if(w[i]==r&&m-b[i]>=0){
			q=q+w[i];
			m=m-b[i];
			}
	}
	m=o;
	for(int i=1;i<=n;i++){
		b[n-i+1]=2;
		w[i]=a[i];
		x=max(a[i]/b[i],0);
		b[n-i+1]=1;
	}
	for(int i=1;i<=n;i++){
		b[n-i+1]=2;
		if(m-b[i]>=0&&x==w[i]/b[i]){
			s=s+w[i];
			m=m-b[i];
			w[i]=0;
		}
		b[n-i+1]=1;
		if(q<=s){
			u++;
		}
	}
		cout<<u%998244353;
t--;
}
return 0;
}
