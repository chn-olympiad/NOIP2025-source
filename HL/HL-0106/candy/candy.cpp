#include<bits/stdc++.h>
using namespace std;
long long n,m;
long long sum=0;
long long mini=100000;
long long t=0.0;
long long b=0;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=0;i<n;i++){
		long long x1,x2;
		cin>>x1>>x2;
		sum=x1+x2;
		mini=min(sum,mini);
		t=mini;
		b=sum;
		if(x1==x2&&sum<=mini){
			b=m/x1;
			cout<<b<<endl;
		}
		if(m%t==0){
			t=m/t;
			cout<<t*2<<endl;
		}
		else {
			t=m/t;
			cout<<int(t*2)<<endl;
		}
	}
//	if(m/t>=0.5){
//		t=t+1;
//		cout<<t*2;
//	}
//	else if(m/t==0){
//		cout<<t*2;
//	}
//	else if(m/t<0.5){
//		cout<<t*2;
//	}

//	if(m%t==0){
//		t=m/t;
//		cout<<t*2;
//	}
//	else {
//		t=m/t;
//		cout<<int(t*2);
//	}
	return 0;
}