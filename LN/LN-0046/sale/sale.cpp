#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod = 998244353;
ll n, m;
const ll N = 50007;
ll a[N];
ll st[N];
ll ans;
ll dp[N];
struct node{
    ll yuanjia, xianjia;
    double val;
    ll id;
}sum[N];
bool cmp(node wa, node wb){
    if(wa.val==wb.val){
        if(wa.yuanjia==wb.yuanjia){
            return wa.id<wb.id;
        }
        return wa.yuanjia>wb.yuanjia;
    }
    return wa.val>wb.val;
}
inline ll solve(){
    memset(dp,0,sizeof(dp));
    for(ll i = 1; i <= n; i++){
        for(ll j = m; j >= 1; j--){
            if(j>=st[i]){
                dp[j] = max(dp[j],dp[j-st[i]]+a[i]);
            }
        }
    }
    return dp[m];
}
inline void dfs(ll num){
    if(num>n){
        for(ll i = 1; i <= n; i++){
            sum[i].xianjia = st[i];
            sum[i].yuanjia = a[i];
            double numa = st[i];
            double numb = a[i];
            sum[i].val = numb/numa;
            sum[i].id = i;
        }
        sort(sum+1,sum+n+1,cmp);
        ll ansss = 0;
        ll cnt = m;
        for(ll i = 1; i <= n; i++){
            if(cnt>=sum[i].xianjia){
                cnt-=sum[i].xianjia;
                ansss+=sum[i].yuanjia;
            }
        }
        if(ansss==solve()){
            ans++;
        }
        return;
    }
    st[num]=1;
    dfs(num+1);
    st[num]=2;
    dfs(num+1);
    return;
}
inline ll qpow(ll num, ll times){
    if(times==0) return 1;
    if(times==1) return num;
    ll eee = qpow(num,times/2);
    eee*=eee;
    eee%=mod;
    if(times%2==0){
        return eee;
    }else{
        eee*=num;
        eee%=mod;
        return eee;
    }
}
bool cmp2(ll wa, ll wb){
    return wa>wb;
}
int main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ll c, t;
    cin >> c >> t;
    if(c==18||c==16){
        while(t--){
            ll n,m;
            cin >> n >> m;
            for(ll i = 1; i <= n; i++) scanf("%lld", &a[i]);
            ll ans = qpow(2,n);
            cout << ans << endl;
        }
        return 0;
    }
    if(c==17){
        for(int kk = 1; kk <= t; kk++){
            ll n,m;
            cin >> n >> m;
            for(ll i = 1; i <= n; i++){
                //cout << "!";
                scanf("%lld", &a[i]);
            }
            sort(a+1,a+n+1,cmp2);

            ll wz = n-1;
            for(ll i = n-1; i >= 1; i--) if(a[i]!=a[n]) wz = i;
            double z = a[wz]/2;
            ll ans = qpow(2,n);
            if(a[n]>z&&wz==n-1){
                ans--;
            }
            if(ans<0) ans+=mod;
            cout << ans << endl;
        }
        return 0;
    }
    if(c<=6){
        while(t--){
            cin >> n >> m;
            for(ll i = 1; i <= n; i++) cin >> a[i];
            ans = 0;
            dfs(1);
            cout << ans << endl;
        }
        return 0;
    }
    //if(c>=7&&c<=9){
     //   while(t--){
     //       cin >> n >> m;
     //       for(ll i = 1; i <= n; i++) cin >> a[i];
     //       sort(a+1,a+n+1,cmp2);
     //       for(ll i = 1; i <= n; i++){
     //           for(ll j = i+1; j <= n; j++){
     //               double numx;
      //              if(i==1&&j==2){
      //                  if(a[3]>a[i]+a[j]){
     //                       if(a[i]<=a[3]/2+solve(3))
     //                   }
     //                   ll yingnummx = max(a[3],a[i]+a[j]);
     //                   if(a[3]/2)
     //               }else if(i==1&&j>=3){
     //                   ll yingnummx = max(a[2],a[i]+a[j]);
     //               }else if(i>=2){
    //                    ll yingnummx = max(a[1],a[i]+a[j]);
    //                }
    //            }
    //        }
    //    }
    //}
    return 0;
}
