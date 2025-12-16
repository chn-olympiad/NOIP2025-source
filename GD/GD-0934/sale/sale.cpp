#include<bits/stdc++.h>
using namespace std;

int c,t;
long long a[100001];
long long mi[5001];
long long ans,mod=998244353;

bool cmp(int a,int b){
	return a>b;
}

void start(){
	mi[0]=1;
	for(int i = 1;i<=5000;i++){
		mi[i] = mi[i-1]*2%mod;
	}
}

void work(){
	long long n,m;ans = 0;
	cin>>n>>m;
	if(m==1||m==2*n-1){
		cout<<mi[n]<<endl;
		return;
	}
	for(int i = 0;i<n;i++){
		cin>>a[i];
	}
	sort(a,a+n,cmp);
	if(a[0]==a[n-1]){
		cout<<mi[n]<<endl;
		return;
	}
	if(m==2*n-2){
		if(a[n-1]*2<a[n-2]){
			cout<<mi[n]-1<<endl;
		}else{
			cout<<mi[n]<<endl;
		}
		return;
	}
	cout<<mi[n]<<endl;
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	start();
	cin>>c>>t;
	while(t--){
		work();
	}
}
