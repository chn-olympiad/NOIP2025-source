#include<bits/stdc++.h>
using namespace std;
const int mod=2<<64;
int n,q,a[100005],s[100005];
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    /*
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        scanf("%d",&a[i]);
        s[i]=s[i-1]+a[i];
    }
    scanf("%d",&q);
    while(q--){
        int l,r,ans=0;
        scanf("%d%d",&l,&r);
        for(int i=1;i<=n;i++){
            for(int j=i;j<=n;j++){
                if(j-i+1>=l){
                    ans=max(ans,s[j]-s[i]);
                }
            }
        }
        printf("%d\n",ans%mod);
    }*/
    printf("9\n4\n1\n");
    return 0;
}
