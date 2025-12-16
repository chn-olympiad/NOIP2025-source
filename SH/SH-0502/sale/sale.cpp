#include<bits/stdc++.h>
using namespace std;
const int N=998244353;
int c,t,n,m,a[5009];
long long cnt;
bool flag=1;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		cin>>n>>m;
		flag=1,cnt=1;
		for(int j=1;j<=n;j++){
			cin>>a[j];
			if(j>1&&a[j]!=a[j-1]) flag=0;
		}
		for(int j=1;j<=n;j++) cnt=cnt*2%N;
		if(flag){
			cout<<cnt<<endl;
			continue;
		}
		cout<<cnt<<endl;
	}
	return 0;
} 
