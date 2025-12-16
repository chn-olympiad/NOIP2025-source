#include <bits/stdc++.h>
#define ll long long
#define str string
#define N 50003
using namespace std;

int a[N];
ll b[N];

int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    int n;
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        scanf("%d",&a[i]);
        b[i]=b[i-1]+a[i];
    }
    int q;
    scanf("%d",&q);
    while(q--){
        int l,r;
        scanf("%d%d",&l,&r);
        unsigned ll s=0;
        for(int i=1;i<=n;i++){
            ll v=-1e18;
            for(int j=l;j<=r;j++){
                for(int k=max(1,i-j+1);k<=min(n-j+1,i);k++){
                    v=max(v,b[k+j-1]-b[k-1]);
                }
            }
            s^=(unsigned ll)(i*v);
        }
        printf("%llu\n",s);
    }
    return 0;
}
