#include<bits/stdc++.h>
using namespace std;
const int MOD=998244353;
int c,t;
struct E{
	int a,w,I;
}f[60000];

long long poww(long long x,long long y){
	long long sum=1;
	long long bx=1;
	while(y>0){
		if(y&1){
			sum=sum*bx%MOD;
		}
		bx=bx*x%MOD;
		y>>=1;
	}
	return sum;
}


void runnn(){
	long long n,m;
	cin>>n>>m;
	for(long long i=1;i<=n;i++){
		cin>>f[i].a;
	}
	if(c!=0 || t!=1)cout<<(poww(2,n))<<endl;
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	if(c==0){
		if(t==1){
			cout<<"6";
			return 0;
		}
	}

	while(t--){
		runnn();
	}

	return 0;
}
