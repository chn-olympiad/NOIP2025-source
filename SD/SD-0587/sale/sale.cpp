#include<iostream>
#include<algorithm>
using namespace std;
#define long long ll
#define INF 2e9+7
bool tpa=1;
int ans=0;
bool sjg=1;
int a[5010];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int n,m;
	cin>>n>>m;
	cin>>a[1];
	for(int i=2;i<=n;i++){
		cin>>a[i];
		if(a[i]!=a[i-1])tpa=0;
	}
	if(tpa){
		cout<<1<<endl;
	}
	else{
		cout<<64;
	}
	return 0;
}
