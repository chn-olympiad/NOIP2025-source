#include<bits/stdc++.h>
using namespace std;
struct node{
    long long a,w;
    friend bool operator < (node a,node b){
        if(a.a * a.w == b.a * b.w) return a.a < b.a;
        return a.a * a.w < b.a * b.w;
    }
};
long long MOD = 998244353;
long long s[5005];
long long p[5005];
int check(int pos,int num){
    return ((num / p[pos - 1]) % 2) + 1;
}
int cmp(int a,int b){
    return a > b;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t,n,m,sav;
    cin >> c >> t;
    p[0] = 1;
    for(int i = 1;i <= 5000;i++) p[i] = (p[i - 1] * 2) % MOD;
    if((7 <= c && c <= 9) || c == 14 || c == 15){
        while(t--){
            cin >> n >> m;
            long long ans = p[n];
            for(int i = 1;i <= n;i++){
                scanf("%lld",&s[i]);
            }
            sort(s + 1,s + 1 + n,cmp);
            int ed = n;
            for(int i = 2;i <= n;i++){
                if(s[1] >= s[i] * 2){
                    ed = i - 1;
                    break;
                }
            }
            for(int i = 2;i <= ed;i++){
                int l = ed + 1,r = n,cnt = n + 1;
                while(l <= r){
                    int mid = (l + r) / 2;
                    if(s[mid] + s[i] < s[1]){
                        cnt = mid;
                        r = mid - 1;
                    }
                    else{
                        l = mid + 1;
                    }
                }
                ans = (ans + MOD - p[n - cnt + 1]) % MOD;
            }
            printf("%lld\n",ans % MOD);
        }
    }
    else if(c == 16 || c == 18){
        while(t--){
            cin >> n >> m;
            for(int i = 1;i <= n;i++){
                scanf("%lld",&s[i]);
            }
            printf("%lld\n",p[n]);
        }
    }
    else if(c == 17){
        while(t--){
            cin >> n >> m;
            for(int i = 1;i <= n;i++){
                scanf("%lld",&s[i]);
            }
            sort(s + 1,s + 1 + n,cmp);
            if(2 * s[n] > s[n - 1] && s[n] != s[n - 1]){
                printf("%lld\n",(p[n] - 1 + MOD) % MOD);
            }
            else{
                printf("%lld\n",p[n]);
            }
        }
    }
    else{
        while(t--){
            cin >> n >> m;
            sav = m;
            for(int i = 1;i <= n;i++){
                scanf("%lld",&s[i]);
            }
            long long ans = 0;
            for(int i = 0;i < p[n];i++){
                m = sav;
                priority_queue <node> q;
                for(int j = 1;j <= n;j++){
                    q.push({s[j],check(j,i)});
                }
                long long last = 1e10;
                while(1){
                    if(!q.size()) break;
                    if(m - 3 + q.top().w < 0) break;
                    m -= 3 - q.top().w;
                    if(q.top().w == 2) last = q.top().a;
                    q.pop();
                }
                if(m != 1 || last == 1e10){
                    ans++;
                    continue;
                }
                q.push({0,2});
                long long flag = 1,fir = 0;
                while(1){
                    if(q.top().w == 1 && !fir) fir = q.top().a;
                    if(q.top().w == 2){
                        if(last + q.top().a < fir) flag = 0;
                        break;
                    }
                    q.pop();
                }
                ans += flag;
            }
            printf("%lld\n",ans % MOD);
        }
    }
    return 0;
}
