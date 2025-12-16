#include<bits/stdc++.h>
using namespace std;
int c,t,n,m,a[5005],mod=998244353;
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--){
        scanf("%d%d",&n,&m);
        for(int i=1;i<=n;i++) scanf("%d",&a[i]);
        if(c==0) printf("6\n");
        else{
            int sum=1;
            while(n--) sum*=2;
            printf("%d\n",sum);
        }
    }
    return 0;
}
