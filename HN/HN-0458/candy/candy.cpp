#include<bits/stdc++.h>
using namespace std;
long long a1[100010];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	long long a,b,c,d=3000000000,e=0,f=0,g,h,i,j,k;
	cin>>a>>b;
	for(i=1;i<=a;i++){
		cin>>a1[i]>>c;
		d=min(d,a1[i]+c);
	}
	sort(a1+1,a1+1+a);
	f=b/d;
	f*=2;
	for(i=1;i<=a;i++){
		b-=a1[i];
		e=b/d;
		f=max(f,e*2+i);
	}
	cout<<f;
	return 0;
}
