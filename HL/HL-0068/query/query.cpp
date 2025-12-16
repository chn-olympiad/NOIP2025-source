#include<iostream>
#include<cstdio>
using namespace std;

const int N = 5e4;
int a[N + 5];

int main(){
	
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	
	int n;
	scanf("%d",&n);
	for(int i = 0;i < n;i++){
		scanf("%d",&a[i]);
	}
	int q;
	scanf("%d",&q);
	while(q--){
		int l,r;
		scanf("%d%d",&l,&r);
		
		printf("%d\n",0);
	}
	
	return 0;
}