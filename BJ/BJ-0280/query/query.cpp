#include <bits/stdc++.h>
#define LL long long
#define UL unsigned long long
using namespace std;
const int MAXN=50005;
const LL INF=1e17;
int N,Q;
int a[MAXN];
LL sum[MAXN],ans[MAXN];
LL val[MAXN];
LL sta[MAXN];
int hd,tl;
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    scanf("%d",&N);
    for(int i=1;i<=N;i++) scanf("%d",&a[i]);
    for(int i=1;i<=N;i++) sum[i]=sum[i-1]+a[i];
    scanf("%d",&Q);
    for(int q=1;q<=Q;q++) 
    {
        int L,R;
        scanf("%d %d",&L,&R);
        for(int i=1;i<=N;i++) ans[i]=-INF;
        for(int len=L;len<=R;len++)
        {
            hd=1,tl=0;
            for(int j=1;j+len-1<=N;j++) val[j]=sum[j+len-1]-sum[j-1];
            for(int j=1;j<=N;j++)
            {
                if(j+len-1<=N) 
                {
                    while(tl>=hd&&val[sta[tl]]<=val[j]) tl--;
                }
                if(hd<=tl&&sta[hd]+len-1<j) hd++;
                sta[++tl]=j;
              //  printf("(%d %d %d %d)\n",len,j,sta[hd],val[sta[hd]]);
                ans[j]=max(ans[j],val[sta[hd]]);
            }
        }
       // for(int i=1;i<=N;i++) printf("[%lld]",ans[i]);
        LL qans=0;
        for(int i=1;i<=N;i++) 
        {
            UL x=ans[i];
            x+=((UL)1)<<64;
            x*=i;
            qans^=x;
        }
        printf("%llu\n",qans);
    //    printf("%.5lf\n",1.0*clock()/CLOCKS_PER_SEC);
    }
    return 0;
}