#include"cstdio"
const int N=50010;
#define ll unsigned long long
int n,q;
int a[N];
int L,R;
int ans[N];
ll Ans;
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++)scanf("%d",&a[i]);
	scanf("%d",&q);
	for(int i=1;i<=q;i++){
		scanf("%d%d",&L,&R);
		for(int i=1;i<=n;i++)ans[i]=-1E5;
		for(int len=L;len<=R;len++){
			for(int l=1;l<=n;l++){
				int r=l+len-1;
				if(r>n)continue;
				int sum=0;
				for(int i=l;i<=r;i++){
					sum+=a[i];
				}
				for(int i=l;i<=r;i++){
					if(sum>=ans[i])ans[i]=sum;
				}
			}
		}Ans=0;
		for(int i=1;i<=n;i++)Ans^=(ll)ans[i]*(ll)i;
		printf("%llu\n",Ans);
	}
	return 0;
}
/*
*/
