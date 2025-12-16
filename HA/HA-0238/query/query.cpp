#include<bits/stdc++.h>
using namespace std;
int n,q;
int l[3010][3010],r[3010][3010],a[100100];
//l[i][j]:包含i,最大向后到j的答案 
//r[i][j]:包含i,最大向前到j的答案 
unsigned long long ans=0;
int main(){
//	freopen(".in","r",stdin);
//	freopen(".out","w",stdout);
	memset(l,-0x3f,sizeof l);
	memset(r,-0x3f,sizeof r);
	scanf("%d",&n);
	for(int i=1;i<=n;i++){
		scanf("%d",&a[i]);
		l[i][i]=a[i];
		r[i][i]=a[i];
	}
	for(int i=1;i<=n;i++)a[i]+=a[i-1];
	scanf("%d",&q);
	for(int i=1;i<=n;i++)for(int j=i+1;j<=n;j++)l[i][j]=max(l[i][j-1],a[j]-a[i-1]);
	for(int i=1;i<=n;i++)for(int j=i-1;j>=1;j--)r[i][j]=max(r[i][j+1],a[i]-a[j-1]);
	while(q--){
		int L,R;
		scanf("%d%d",&L,&R);
		for(int i=L;i<=R;i++){
			int k=l[i][R]+r[i][L]-a[i];
			printf("%d->%d  %d:%d   %d  %d\n",L,R,i,k,l[i][R],r[i][L]);
			ans^=k;
			if(k<0)ans--;
		} 
		printf("%lld\n",ans);
		ans=0;
	}
	return 0;
}
