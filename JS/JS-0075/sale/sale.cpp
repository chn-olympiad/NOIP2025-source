#include <bits/stdc++.h>
using namespace std;

const int mod=998244353;

int a[5005], n, m, ms;

long long qp(long long x, int t){
    long long ret=x;
    if(t==0) return 1;
    if(t==1) return x;
    ret = ret*ret%mod;
    ret = qp(ret, t>>1);
    if(t&1) ret = ret*x%mod;
    return ret;
}

struct node{
    int org, now;
    friend bool operator<(node x, node y){
        if(1.0*x.org/x.now!=1.0*y.org/y.now)
            return 1.0*x.org/x.now<1.0*y.org/y.now;
        else return x.org<y.org;
    }
}b[5005], c[5005];

void solve(int p){
    if(p==n+1){
        for(int i=1; i<=n; i++) c[i] = b[i];
        sort(c+1, c+n+1);
        int cnt=m, await=-1, s=0;
        for(int i=n; i>=1; i--){
            if(cnt==2){
                if(c[i].now==1){
                    cnt--;
                    s += c[i].org;
                }else break;
            }else if(cnt==1){
                if(c[i].now==1){
                    s += c[i].org;
                    break;
                }
                else await = max(await, c[i].org);
            }else cnt -= c[i].now;
        }
        //for(int i=1; i<=n; i++){
        //    printf("(%d,%d) ", c[i].org, c[i].now);
        //}puts("");
        //printf("await=%d, s=%d\n", await, s);
        if(await>s && s!=0){
            ms++;
        }
        return;
    }
    b[p].now = 1;
    solve(p+1);
    b[p].now = 2;
    solve(p+1);
}

int main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    int c, t;
    scanf("%d%d", &c, &t);
    while(t--){
        scanf("%d%d", &n, &m);
        for(int i=1; i<=n; i++){
            scanf("%d", a+i);
            b[i].org = a[i];
        }
        if((c>=10 && c<=12) || (c>=18 && c<=20)){
            printf("%lld\n", qp(2, n));
            continue;
        }
        if((c>=7 && c<=9) || (c>=14 && c<=15)){
            sort(a+1, a+n+1);
            int l=upper_bound(a+1, a+n+1, a[n]/2.0)-a-1, r=l+1;
            long long ans=0;
            while(l>=1){
                int rb=lower_bound(a+1, a+n+1, a[n]-a[l])-a-r;
                //printf("l=%d, rb=%d\n", l, rb);
                if(rb<=0){
                    l--;
                    continue;
                }
                ans = (qp(2, l-1)*rb%mod+ans)%mod;
                l--;
            }
            ans = (ans+n-r)%mod; // all 2
            printf("%lld\n", (qp(2,n)+mod-ans)%mod);
            continue;
        }
        if(c>=0 && c<=5){
            ms = 0;
            solve(1);
            printf("%lld\n", qp(2, n)-ms);
            continue;
        }
    }
}
//5 3
//297805338 297805338 257080130 257080130 40725208
//ans:27 output:26
