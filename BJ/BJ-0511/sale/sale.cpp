#include <bits/stdc++.h>
#define endl '\n'
#define int long long
using namespace std;
const int mod=998244353;
struct str{
    int org,now,id;
}a[5010];
bool cmp(const str &x,const str &y){
    if(x.org*y.now!=y.org*x.now){
        return x.org*y.now>y.org*x.now;
    }
    if(x.org!=y.org){
        return x.org>y.org;
    }
    return x.id<y.id;
}
bool cmpid(const str &x,const str &y){
    return x.id<y.id;
}
int dp[10010];
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int c,t;
    cin >> c >> t;
    if(c<=5){
        while(t--){
            int n,m;
            cin >> n >> m;
            for(int i=1;i<=n;i++){
                cin >> a[i].org;
                a[i].id=i;
            }
            int ans=0;
            int R=(1<<n)-1;
            for(int s=0;s<=R;s++){
                sort(a+1,a+1+n,cmpid);
                for(int i=1;i<=n;i++){
                    a[i].now=((s>>(i-1))&1)+1;
                }
                sort(a+1,a+1+n,cmp);
                int ans1=0,lft=m;
                for(int i=1;i<=n;i++){
                    if(lft>=a[i].now){
                        lft-=a[i].now;
                        ans1+=a[i].org;
                    }
                }
                for(int i=0;i<=m;i++){
                    dp[i]=0;
                }
                for(int i=1;i<=n;i++){
                    for(int j=m;j>=a[i].now;j--){
                        dp[j]=max(dp[j],dp[j-a[i].now]+a[i].org);
                    }
                }
                if(ans1==dp[m]){
                    ans++;
                }
                //cerr << s << " " << ans1 << " " << dp[m] << endl;
            }
            cout << ans << endl;
        }
        return 0;
    }
    else if(c==16||c==18){
        while(t--){
            int n,m;
            cin >> n >> m;
            int ans=1;
            for(int i=1;i<=n;i++){
                cin >> a[i].org;
                ans*=2;
                ans%=mod;
            }
            cout << ans << endl;
        }
        return 0;
    }
    else{
        while(t--){
            int n,m;
            cin >> n >> m;
            for(int i=1;i<=n;i++){
                cin >> a[i].org;
                a[i].id=i;
            }
            int ans=0;
            int R=(1<<n)-1;
            for(int s=0;s<=R;s++){
                sort(a+1,a+1+n,cmpid);
                for(int i=1;i<=n;i++){
                    a[i].now=((s>>(i-1))&1)+1;
                }
                sort(a+1,a+1+n,cmp);
                int ans1=0,lft=m;
                for(int i=1;i<=n;i++){
                    if(lft>=a[i].now){
                        lft-=a[i].now;
                        ans1+=a[i].org;
                    }
                }
                for(int i=0;i<=m;i++){
                    dp[i]=0;
                }
                for(int i=1;i<=n;i++){
                    for(int j=m;j>=a[i].now;j--){
                        dp[j]=max(dp[j],dp[j-a[i].now]+a[i].org);
                    }
                }
                if(ans1==dp[m]){
                    ans++;
                }
                //cerr << s << " " << ans1 << " " << dp[m] << endl;
            }
            cout << ans << endl;
        }
        return 0;
    }
    return 0;
}
