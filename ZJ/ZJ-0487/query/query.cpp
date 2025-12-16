#include<bits/stdc++.h>
using namespace std;
int n,a[60000],q;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	//const int N = 1<<64;
	scanf("%d",&n);
	for(int i = 0;i < n;i++){
		scanf("%d",&a[i]);
	}
	scanf("%d",&q);
	while(q--){
		int l, r;
		scanf("%d%d",&l,&r);
		printf("%d\n",a[l-1]*l);
	}
	return 0;
}

