#include <bits/stdc++.h>
using namespace std;
int n,q,L,R,a,c[50005],s[50005];
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    scanf("%d",&n);
    for (int i=1;i<=n;i++){
        scanf("%d",&a);
        c[i]=c[i-1]+a;
    }
    scanf("%d",&q);
    while (q--){
        scanf("%d%d",&L,&R);
        memset(s,0,sizeof(0));
        for (int k=L;k<=R;k++){
            for (int i=1;i<=n;i++){
                for (int j=i-k;j<i;j++){
                    s[i]=max(s[i],c[j+k]-c[j]);
                }
            }
        }
        for (int i=1;i<=n;i++){
            s[1]=s[1]^((i*s[i])%(1<<64));
        }
        cout<<s[1]<<endl;
    }
    return 0;
}
