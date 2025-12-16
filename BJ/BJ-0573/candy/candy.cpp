#include<bits/stdc++.h>
using namespace std;
#define int long long
int a,b[1000005],c[1000005],d[1000005],k,ans;
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld %lld",&a,&k);
    for(int i=1;i<=a;i++){
        scanf("%lld %lld",&b[i],&c[i]);
        d[i]=b[i]+c[i];
    }
    sort(b+1,b+a+1);
    sort(d+1,d+a+1);
    ans=k/d[1];
    ans*=2;
    k%=d[1];
    b[a+1]=1000000000000000000LL;
    for(int i=1;i<=a;i++){
        if(k>=b[i]){
            k-=b[i];
            ans++;
        }else{
            if(b[i]+b[i+1]<d[1]){
                k+=d[1];
                ans-=2;
                i--;
                continue;
            }
            break;
        }
    }
    printf("%lld",ans);
    return 0;
}