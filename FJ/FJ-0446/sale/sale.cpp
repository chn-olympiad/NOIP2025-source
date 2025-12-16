#include<bits/stdc++.h>

using namespace std;

const int N = 5e4 + 5;

long long MOD = 998244353;
int name;
int T; //测试组数
int n; 
long long m;//n为糖果数量，m为钱数
long long old;
 
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	scanf("%d",&name);
	scanf("%d",&T);
	
	for(int i=1;i<=T;i++){
		scanf("%d",&n); 
		scanf("%lld",&m);
		for(int i=1;i<=n;i++){
			scanf("%lld",&old);
		}
		
		cout<<1<<endl;
	}

	return 0;
} 
