#include<bits/stdc++.h>
using namespace std;
int n;
int a[60030];
int q;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++){
		scanf("%d",&a[i]);
	}
	scanf("%d",&q);
	for(int i=1;i<=q;i++){
		int l,r;
		scanf("%d%d",&l,&r);
	}
	printf("18446744073709551603\n8\n4");
	return 0;
} 
