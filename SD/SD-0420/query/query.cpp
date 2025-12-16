#include <cstdio>
using namespace std;
int n,a[50001],q,L,R;
int main(){
        freopen("query.in","r",stdin);
        freopen("query.out","w",stdout);
        scanf("%d",&n);
        for(int i=1;i<=n;i++)
                scanf("%d",a+i);
        scanf("%d",&q);
        while(q--){
                scanf("%d%d",&L,&R);
                for(int i=1;i<=n;i++){
                        int maxn=-1;
                        for(int l=1;l<=n;l++)
                                for(int r=l;r<=n;r++){
                                        if(r-l+1>=L && r-l+1<=R){
                                                int sum=0;
                                                for(int j=l;j<=r;j++)
                                                        sum+=a[j];
                                                if(sum>maxn)
                                                        maxn=sum;
                                        }
                                }
                        unsigned long long int ans=maxn*i%(1ULL<<64ULL);
                        unsigned long long int a=0;
                        while(ans){
                        	a^=ans&1;
                        	ans>>=1;
						}
                        printf("%llu\n",a);
                }
        }
        fclose(stdin);
        fclose(stdout);
        return 0;
}
