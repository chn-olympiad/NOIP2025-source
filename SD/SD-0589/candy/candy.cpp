#include <iostream>
#include <cstdio> 
#include <algorithm>
using namespace std;
const int N=1e5+10;
int x[N],y[N],a[N],b[N],c,d,cnt=0;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,m;
	cin>>n>>m;
	for(int i=0;i<n;i++){
		cin>>x[i]>>y[i];
		a[i]=x[i]+y[i]; 
		b[i]=x[i]+y[i];
	}
	sort(a,a+n);
	for(int i=0;i<n;i++){
		if(b[i]==a[0]){
		     c=x[i];
		     d=y[i];
		     break;
		}
}
    if(m-c<=0){
    	cout<<0;
    	return 0;
	}
	int hhh=1;
    while(m!=0){
		if(hhh%2!=0){
			m=m-c;
			cnt++;
		}
		else{
			m=m-d;
			cnt++;
		}
		hhh++;
	}   
	cout<<cnt;
	return 0;
}
