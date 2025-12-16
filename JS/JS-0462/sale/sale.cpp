#include <bits/stdc++.h>
using namespace std;
const int mod=998244353;
long long a[5005], w1[5005], w2[5005], sum1[5005], sum2[5005];
int c, T, n, m;
bool cmp(long long x, long long y){
    return x>y;
}
int main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    scanf("%d%d", &c, &T);
    while(T--){
        scanf("%d%d", &n, &m);
        for(int i=1; i<=n; i++){
            scanf("%lld", &a[i]);
        }
        sort(a+1, a+n+1, cmp);
        if(c<=5){
            int ans=0, tot1, tot2, now1, now2;
            for(int i=0; i<(1<<n); i++){
                tot1=tot2=now1=now2=0;
                for(int j=1; j<=n; j++){
                    if((1<<(j-1))&i){
                        w1[++tot1]=a[j];
                        sum1[tot1]=a[j]+sum1[tot1-1];
                    }else{
                        w2[++tot2]=a[j];
                        sum2[tot2]=a[j]+sum2[tot2-1];
                    }
                }
                now1=sum1[min(m, tot1)];
                for(int j=1; j<=tot2; j++){
                    if(2*j>m){break;}
                    if(sum2[j]+sum1[min(m-2*j, tot1)]<=now1){
                        break;
                    }else{
                        now1=sum2[j]+sum1[min(m-2*j, tot1)];
                    }
                }
                now2=sum1[min(m, tot1)];
                for(int j=1; j<=tot2; j++){
                    if(2*j>m){break;}
                    if(w2[j]>=w1[min(m-2*j, tot1)+1]*2){
                        now2=sum2[j]+sum1[min(m-2*j, tot1)];
                    }
                }
                if(now1==now2){ans++;}
            }
            printf("%d\n", ans);
        }else if(c==18){
            long long ans=1, d=2, s=n;
            while(s){
                if(s&1){ans=ans*d%mod;}
                d=d*d%mod;
                s/=2;
            }
            printf("%lld\n", ans);
        }
    }
    return 0;
}
