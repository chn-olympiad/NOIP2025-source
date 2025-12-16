#include <bits/stdc++.h>
using namespace std;
int main()
{
    freopen("sale.in","r",stdin);    //CCF be kind to me
    freopen("sale.out","w",stdout);  //candy over 70 => bx CCF
    int c,t;                         //it has been my best trying
    scanf("%d%d",&c,&t);
    int n,m;
    scanf("%d%d",&n,&m);
    int *a=new int[n];
    int ion=1,sima=0;
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
        if(i==0){sima=a[i];}
        if(a[i]!=sima){ion=0;}
    }
    int re=0;
    if(ion){
        re=1;
        for(int i=0;i<n;i++){
            re=(re*2)%998244353;
        }

    }
    printf("%d",re);
    return 0;
}
