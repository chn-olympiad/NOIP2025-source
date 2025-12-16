#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5+10;

ll n,m;
ll ans;
struct node{
    ll x,y;
}a[N];
ll dp[N];

inline bool cmp(node xx,node yy){
    if(xx.x+xx.y==yy.x+yy.y){
        if(xx.x==yy.x) return xx.y < yy.y;
        return xx.x < yy.x;
    }
    return xx.x + xx.y < yy.x + yy.y;
}

inline void dfs(ll now,ll val,ll total,ll topm){

    if(now>n) return;

    ll num=0;
    ll res=0;
    while(1){

        num++;

        if(num%2==0){
            res = a[now].x * (num/2) + a[now].y * (num/2);
        }
        else{
            res = a[now].x * (num-num/2) + a[now].y * (num/2);
        }

        if(val+res>topm) break;

        ans = max(ans,total+num);

        dfs(now+1,val+res,total+num,topm);

    }

}

int main(){

    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cout.tie(0);
    cin.tie(0);

    cin >> n >> m;

    ll cnt=0;
    for(int i=1;i<=n;i++){
        cin >> a[i].x >> a[i].y;
        if(a[i].x==a[i].y) cnt++;
    }

    if(cnt==n && n<100000){
        for(int i=1;i<=n;i++){
            for(int j=a[i].x;j<=m;j++){
                dp[j] = max(dp[j],dp[j-a[i].x]+1);
            }
        }
        cout << dp[n];
        return 0;

    }

    if(n<=10){
        ans=0;
        dfs(1,0,0,m);
        cout << ans;
        return 0;
    }

    sort(a+1,a+1+n,cmp);

    ll c=0;

    ll temp=m;
    for(int i=1;i<=n;i++){
        c += temp/(a[i].x+a[i].y)*2;
        temp%=(a[i].x+a[i].y);
    }

    for(int i=1;i<=n;i++){
        c += temp/a[i].x/2;
        temp %= a[i].x;
    }

    for(int i=1;i<=n;i++){
        c += temp/a[i].y/2;
        temp %= a[i].y;
    }
    cout << c+2;

    return 0;


}
