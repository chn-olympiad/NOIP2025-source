#include<bits/stdc++.h>
using namespace std;
int n,a[100000],q;

mt19937_64 rd(1237865);

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=0;i<n;i++) scanf("%d",&a[i]);
	scanf("%d",&q);
	while(q--){
		printf("%llu\n",rd());
	}
	return 0;
}
