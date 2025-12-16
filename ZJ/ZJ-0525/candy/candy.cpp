#include <bits/stdc++.h>
#define ll long long
const int N = 1e5 + 5;
const int M = 1e4 + 5;
ll n, m;
ll f[M];
ll v[N];
ll w[N];
ll w2[N];
ll v2[N];
ll minn=0x3f3f3f3f3f3f3f3f;
bool check = false;
bool check2=false;
int main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    scanf("%lld%lld", &n, &m);
    int cnt = 0;
    for (int i = 1; i <= n; i++){
        ll x, y;
        scanf("%lld%lld", &x, &y);
        minn=std::min(minn,x);
        if (x != y){
            check = true;
        }
        if(x<y){
            check2=true;
        }
        w[++cnt] = x + y;
        v[cnt] = 2;
        w2[cnt] = x;
        v2[cnt] = 1;
    }
    if(check){
        if(m<=100000){
            f[0] = 0;
            for (int i = 1; i <= cnt; i++){
                for (int j = w[i]; j <= m; j++){
                    f[j] = std::max(f[j], f[j - w[i]] + v[i]);
                    // std::cout<<f[j]<<' ';
                }
            }
            for (int i = 1; i <= cnt; i++){
                for (int j = m; j >= w2[i]; j--){
                    f[j] = std::max(f[j], f[j - w2[i]] + v2[i]);
                }
            }
            printf("%lld\n", f[m]);
        }else{
            std::sort(w+1,w+1+cnt);
            std::sort(w2+1,w2+1+cnt);
            ll r=m%w[1];
            ll ans=m/w[1]*2;
            if(!check2){
                for(int i=1;i<=cnt;i++){
                    if(w2[i]<=r){
                        ans++;
                        r-=w2[i];
                    }
                }
                printf("%lld",ans);
            }else{
                ll now=ans;
                //printf("%lld ",ans);
                for(int i=1;i<=cnt;i++){
                    ans=std::max(ans,now);
                    //printf("%lld %lld\n",r,w2[i]);
                    if(r>=w2[i]){
                        r-=w2[i];
                        now++;
                    }else{
                        if(r+w[1]<w2[i]+w2[i+1]){
                            break;
                        }
                        r+=w[1];
                        r-=w2[i];
                        now-=2;
                        now++;
                    }
                }
                printf("%d",ans);
            }   
        }
    }else{
        printf("%lld",m/minn);
    }

    

    return 0;
}
/*
2 10
4 1
3 3
*/