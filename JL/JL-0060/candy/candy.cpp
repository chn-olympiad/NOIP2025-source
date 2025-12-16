#include<bits/stdc++.h>
using namespace std;
int a[1000001],b[101];
int main(){
freopen("candy.in","r",stdin);
freopen("candy.out","w",stdout);
int n,m;
cin>>n>>m;
int z=m,s=m;
int c=0,k=0,q=0,y=0,p=0,l=0;
for(int i=1;i<=n;i++){
	cin>>a[i]>>b[i];
	z=min(a[i]+b[i],z);
}
int w=m;
for(int i=1;i<=n;i++){
	s=min(m,a[i]);
	if(a[i]==s&&a[i]+b[i]==z&&m-s>0){
		y=a[i];
		k=z-y;
		m=m-s;
		c++;
		a[i]=a[i]+m;
		p++;
	}
	if(a[i]==s&&a[i]+b[i]!=z&&m-s>0&&a[i]<z){
		m=m-s;
		c++;
		a[i]=a[i]+m;
	}
}
if(m-k>=0){
while(q!=1){
		if(p%2==0&&m-y>=0){
			m=m-y;
			c++;
			p++;
		}
		if(m-y<=0){
			q=1;
		}
		if(p%2==1&&m-k>=0){
			m=m-k;
			c++;
			p++;
		}
		if(m-k<=0){
			q=1;
			}
}
}
w=w/z;
if(w-y>=0){
	l++;
	}
	l=l+2*w;
cout<<max(l,c);
return 0;
}
