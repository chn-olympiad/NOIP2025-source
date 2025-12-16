#include<bits/stdc++.h>
using namespace std;
int a[5000];
bool b[5000];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t,n,m;
	cin >> c >> t;
while(t>0){
	cin >> n >> m;
	for(int i=0;i<n;i++){
		cin >> a[i];
	}
	sort(a,a+n);
	m=min(n,m);
	for(int i=0;i<m-1;i++){
		if(a[i+1]>=2*a[i]){
			b[i]=1;
		}else{b[i]=0;}
	}
	long long fen=1,zheng=1;
	for(int i=0;i<m-1;i++){
		long long fenl=fen%998244353,zhengl=zheng%998244353;
		if(b[i]==1){
		fen = fenl + zhengl;
		zheng = zhengl + fenl;
		}
		if(b[i]==0){
		fen = fenl;
		zheng = zhengl + fenl;
		}
	}
	cout << fen%998244353+zheng%998244353 << endl;
t--;
}
	return 0;
}

