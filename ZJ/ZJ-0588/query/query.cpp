#include<bits/std++.h>
using namespace std;
int main(){
	scanf("%d",&n);
	for(int i=1;i<=n;i++){
		scanf("%d",&a[i]);
		cnt[i]=cnt[i-1]+a[i];
	}
	scanf("%d",&q);
	for(int i=1;i<=q;i++){
		scanf("%d%d",&L,&R);
	}
	
}