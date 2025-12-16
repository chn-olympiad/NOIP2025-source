#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;

int n,q;
int a[50005];
int sum[50005];

int main(){
	scanf("%d",&n);
	for(int i=1;i<=n;i++){
		scanf("%d",&a[i]);
		sum[i]=sum[i-1]+a[i];
	}
	while(q--){
		int L,R;scanf("%d%d",&L,&R);
		for(int i=1;i<=n;i++){
			
		}
	}
	return 0;
}
