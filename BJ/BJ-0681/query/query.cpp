#include<bits/stdc++.h>
using namespace std;
int n,q;
unsigned long long ans,t;
int num[50004];
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        scanf("%d",&num[i]);
        t=num[i]*i;
        ans=ans^t;
    }
    scanf("%d",&q);
    for(int i=1;i<=q;i++){
        int l,r;
        scanf("%d%d",&l,&r);
        printf("%llu",ans);
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}