#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const int N=10000006;
const int mo=998244353;
int cnt;
int a[N];
int n,m;
int c,t;
//void dfs()

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
//	if(c==18){
		ll ans=1;
		while(t--){
			ans=1;
			scanf("%d%d",&n,&m);
			for(int i=1;i<=n;i++){
				scanf("%d",&a[i]);
				ans<<=1;
				ans%=mo;
			} 
			printf("%d\n",ans);
		}	
//	}
	return 0;
}

