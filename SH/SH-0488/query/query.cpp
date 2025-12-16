#include<cstdio>
using namespace std;
int n,m,p,q,log[50010];
long long a[50010],pmn[50010][16],smn[50010][16];
long long mn(long long x,long long y){return x<y?x:y;}
long long mx(long long x,long long y){return x>y?x:y;}
int main(){
	
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++)scanf("%d",&a[i]);
	log[1]=0;
	for(int i=1;i<=n;i++)pmn[i][0]=pmn[i-1][0]+a[i];
	for(int i=2;i<=n;i++)log[i]=log[i<<1]+1;
	for(int i=n;i;i--)smn[i][0]=smn[i+1][0]+a[i];
	for(int i=1;i<=log[n];i++){
		for(int j=n-(1<<i)+1;j;j--){
			smn[j][i]=mn(smn[j][i-1],smn[j+(1<<i-1)][i-1]);
			pmn[j][i]=mn(pmn[j][i-1],pmn[j+(1<<i-1)][i-1]);
		}
	}
	scanf("%d",&m);
	while(m--){
		scanf("%d%d",&p,&q);
		unsigned long long ans=0;
		for(int i=1;i<=n;i++){
			int ll=mx(i-q+1,1),lr=i-p+1,rl=i+p-1,rr=mn(n,i+q-1);
			int lt=log[lr-ll+1],rt=log[rr-rl+1];
			unsigned long long k=mx(pmn[i][0]-mn(pmn[ll][lt],pmn[lr-(1<<lt)+1][lt]),smn[i][0]-mn(smn[rl][rt],smn[rr-(1<<rt)+1][rt]));
			printf("%lld\n",mx(pmn[i][0]-mn(pmn[ll][lt],pmn[lr-(1<<lt)+1][lt]),smn[i][0]-mn(smn[rl][rt],smn[rr-(1<<rt)+1][rt])));
			ans^=k*i;
		}
		printf("%lld\n",ans);
	}
	
	fclose(stdin);
	fclose(stdout);
	return 0;
}
