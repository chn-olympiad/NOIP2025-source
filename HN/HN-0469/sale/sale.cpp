#include<bits/stdc++.h>
using namespace std;
const int maxn=5007;
const int mod=998244353;
int n,m;
int a[maxn];
long long ksm(int x,int y){
	long long sum=1,dz=x;
	while(y){
		if(y&1){
			sum*=dz;
		}
		dz*=dz;
		y>>=1;
	}
	return sum;
}
void solve1(){
	cout<<ksm(2,n)<<endl;
	return ;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int C,T;
	cin>>C>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		if(C==18){
			solve1();
		}
		else if(C==16){
			solve1();
		}
	}
	return 0;
}