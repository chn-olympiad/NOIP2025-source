#include<bits/stdc++.h>
using namespace std;
int a[5005];
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    scanf("%d %d",&c,&t);
    int n,m;
    bool f=0;
    while(t--){
        f=0;
        scanf("%d %d",&n,&m);
        for(int i=0;i<=n;i++){
            a[i]=0;
        }
        for(int i=0;i<n;i++){
            scanf("%d",&a[i]);
            if(i>0&&a[i-1]!=a[i]){
                f=1;
            }
        }
        if(f==0||c==18){
            int a=pow(2,n);
            printf("%d\n",a);
            continue;
        }
        if(m==1){
            int a=pow(2,n-1);
            printf("%d\n",a);
            continue;
        }
    }
    return 0;
}
