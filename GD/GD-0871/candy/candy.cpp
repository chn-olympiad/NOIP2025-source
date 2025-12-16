#include<bits/stdc++.h>
using namespace std;
int n;
int m;
const int N=1e5+2,M=1e4+2;
int a[N][2],f[M];

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%d",&n,&m);
	bool A=1;
	for(int i=1;i<=n;i++){
		scanf("%d%d",&a[i][1],&a[i][0]);
		if(a[i][1]!=a[i][0]) A=0;
	}
	if(A){
		int ans=0;
		for(int i=1;i<=n;i++){
			for(int j=a[i][0];j<=m;j++){
				f[j]=max(f[j],f[j-a[i][0]]+1);
				ans=max(ans,f[j]);
			}
		}
		printf("%d",ans);
		return 0;
	}
	int ans=0,tot=0;
	for(int i=1;i<=n;i++){
		for(int j=m;j>=1;j--){
			tot=0;
			for(int z=1;z;z++){
				tot+=a[i][z&1];
				if(tot>j) break;
				f[j]=max(f[j],f[j-tot]+z);
			}
			ans=max(ans,f[j]);
		}
	}
	printf("%d",ans);
	return 0;
}
