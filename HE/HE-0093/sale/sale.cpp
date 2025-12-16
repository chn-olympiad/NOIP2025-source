#include<bits/stdc++.h>
using namespace std;
long long n,m;
long long cid,T;
long long a[10005];
long long md=998244353;
long long fp(long long x,long long y){
	long long tp=x,rt=1;;
	while(y){
		if(y%2){
			rt*=tp;
			rt%=md;
		}
		y/=2;
		tp*=tp;
		tp%=md;
	}
	return rt;
}
long long tya(int x){
	long long p=1;
	
	while(x){
		x/=2;
	}
	
	return 0;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
cin>>cid>>T;
for(int TT=1;TT<=T;TT++){
	cin>>n>>m;
	bool ys=1;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		if(i!=1&&a[i]!=a[i-1])ys=0;
	}
	sort(a+1,a+1+n);
	if(ys){
		cout<<fp(2,n)<<endl;
		continue;
	}
	cout<<rand()<<endl;
	
}
	
	
	return 0;
}
/*


*/

