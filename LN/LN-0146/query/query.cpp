#include<bits/stdc++.h>
using namespace std;
int n;
long long a[50010];
int q;
long long qi[50010];

int main(){
    freopen("query.in","r",stdin);
   freopen("query.out","w",stdout);

    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        scanf("%lld",&a[i]);
        qi[i]=qi[i-1]+a[i];
    }scanf("%d",&q);

    while(q--){
        int l,r;
        scanf("%d%d",&l,&r);
        __int128 h=0;
        for(int i=1;i<=n;i++){
            long long ma=-1e18;
            for(int k=i;k<=min(n,i+r-1);k++){
                for(int j=max(k-r+1,1);j<=min(n,k-l+1)&&j<=i;j++){
                    ma=max(ma,qi[k]-qi[j-1]);
                    //printf("%d %d %lld\n",j,k,qi[k]-qi[j-1]);
                }
            }h^=(__int128)i*ma;

        }__int128 p=(__int128)1<<64;
        h%=p;
        h+=p;
        h%=p;
        if(!h){
            printf("0");
            continue;
        }
        vector<int>o;
        while(h){
            o.push_back(h%10);
            h/=10;
        }while(!o.empty()){
            printf("%d",o.back());
            o.pop_back();
        }puts("");
    }
    return 0;
}
