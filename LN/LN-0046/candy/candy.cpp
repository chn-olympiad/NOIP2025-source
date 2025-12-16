#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N = 1e5+7;
ll a[N],b[N];
ll dp[N];
struct node{
    ll numa, numb, id;
}c[N];
bool cmp(node wa, node wb){
    return wa.numa<wb.numa;
}
int main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ll n, m;//zuihousanshifen chuli mowei qianmian xuanze a[i]zuixiaodeyici a[i]+b[i]yongzuozhongjiantianchong zixisikaokexingxing heshifoucunzai zuiyoujie
    cin >> n >> m;
    for(ll i = 1; i <= n; i++){
        scanf("%lld%lld",&a[i],&b[i]);
    }
    if(n<=1000&&m<=10000){
        //for(ll i = 1; i <= m; i++) cout << dp[i] << " \n"[i==m];
        for(ll i = 1; i <= n; i++){
            for(ll j = 1; j <= m; j++){
                if(j>=a[i]+b[i]) dp[j] = max(dp[j],dp[j-a[i]-b[i]]+2);
            }
        //for(ll i = 1; i <= m; i++) cout << dp[i] << " \n"[i==m];
            for(ll j = m; j >= 1; j--){
                if(j>=a[i]) dp[j] = max(dp[j],dp[j-a[i]]+1);
            }
        }
        cout << dp[m];
    }else{
        bool x = false;
        for(ll i = 1; i <= n; i++){
            if(a[i]!=b[i]) x = true;
        }
        if(x==false){
            ll minn = a[1];
            for(ll i = 2; i <= n; i++){
                minn = min(a[i],minn);
            }
            ll ans = m/minn;
            cout << ans;
            return 0;
        }
        ll summin = a[1]+b[1];
        ll wz = 1;
        for(ll i = 1; i <= n; i++){
            if(a[i]+b[i]<summin){// ruguo you duo ge summin zen me ban
                summin = a[i]+b[i];
            }
            c[i].numa = a[i];
            c[i].numb = b[i];
        }
        sort(c+1,c+n+1,cmp);
        ll cnt = m;
        ll sumss = 0;
        c[0].numa = 0;
        ll ans = m/summin;
        ans*=2;
        ll cntss = 0;
        for(ll i = 1; i <= n; i++){
            if(c[i].numa>=summin) break;
            //cout << c[i].numa << " " << c[i].numb << endl;
            //if(cnt>=c[i])
            if(cnt>=c[i].numa){
                cntss++;
                ll ee = (cnt-c[i].numa);
                ee/=summin;
                ans = max(ans,ee*2+cntss);
                cnt-=c[i].numa;
            }
            //if(c[i].numa+c[i-1].numa>summin){
            //    wz = i;
            //    break;
            //}
            //if(c[i].numa+c[i-1].numa==summin){
            //    if(cnt%summin>=c[i].numa){
            //        sumss++;
            //        cnt-=c[i].numa;
            //        wz = i;
            //        break;
            //    }
            //}
            //if(cnt>=c[i].numa){
            //    cnt-=c[i].numa;
            //    sumss++;
            //}
        }// jingguochuli
        //ll ans = (cnt/summin)*2+sumss;
        cout << ans << endl;
    }
    return 0;
}
