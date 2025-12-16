#include<bits/stdc++.h>
#define MOD 998244353
#define ll long long
using namespace std;
int n, m, a[5010];

pair<int, int> p[50];
ll dp[50][50];

bool cmp1(pair<int, int> xx, pair<int, int> yy){
    if((double)xx.first/xx.second==(double)yy.first/yy.second){
        return xx.first>yy.first;
    }
    return (double)xx.first/xx.second>(double)yy.first/yy.second;
}

ll ksm(int xx){
    if(xx<=20){
        return (1<<xx);
    }
    ll yy=ksm(xx/2);
    if(xx&1){
        return yy*yy*2%MOD;
    }else{
        return yy*yy%MOD;
    }
}

int main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    int C, T;
    cin>>C>>T;
    if(C<=5){
        while(T--){
            cin>>n>>m;
            for(int i=1;i<=n;i++){
                cin>>a[i];
            }
            ll ans=0;
            for(int k=0;k<(1<<n);k++){
                int mm=m;
                for(int i=0;i<n;i++){
                    p[i+1].first=a[i+1];
                    if(k&(1<<i)){
                        p[i+1].second=2;
                    }else{
                        p[i+1].second=1;
                    }
                }
                sort(p+1, p+n+1, cmp1);
                ll sum1=0;
                for(int i=1;i<=n;i++){
                    if(mm>=p[i].second){
                        mm-=p[i].second;
                        sum1+=p[i].first;
                        // cout<<"+="<<p[i].first<<endl;
                    }
                }
                for(int i=1;i<=n;i++){
                    for(int j=0;j<=m;j++){
                        dp[i][j]=dp[i-1][j];
                        if(j>=p[i].second){
                            dp[i][j]=max(dp[i][j], dp[i-1][j-p[i].second]+p[i].first);
                        }
                    }
                }
                // cout<<k<<": "<<sum1<<" "<<dp[n][m]<<endl;
                if(sum1==dp[n][m]){
                    ans++;
                }
                /*else{
                    cout<<k<<" : ";
                    for(int i=1;i<=n;i++){
                        cout<<p[i].second<<" ";
                    }
                    cout<<endl;
                }*/
            }
            cout<<ans<<endl;
        }
    }else if(C==18){
        while(T--){
            cin>>n>>m;
            for(int i=1;i<=n;i++){
                cin>>a[i];
            }
            cout<<ksm(n)<<endl;
        }
    }else if(C==17){
        while(T--){
            cin>>n>>m;
            for(int i=1;i<=n;i++){
                cin>>a[i];
            }
            cout<<(ksm(n)-n+1+MOD)%MOD<<endl;
        }
    }else if((C>=10&&C<=12)||(C>=19&&C<=20)){
        while(T--){
            cin>>n>>m;
            for(int i=1;i<=n;i++){
                cin>>a[i];
            }
            cout<<(ksm(n)-n+1+MOD)%MOD<<endl;
        }
    }else if((C>=7&&C<=9)||(C>=14&&C<=15)){
        while(T--){
            cin>>n>>m;
            for(int i=1;i<=n;i++){
                cin>>a[i];
            }
            sort(a+1, a+n+1);
            int tg;
            for(int i=0;i<n;i++){
                if((a[i]*2<=a[n])&&(a[i+1]*2>a[n])){
                    tg=i+1;
                }
            }
            ll ans=0;
            for(int i=tg;i<n;i++){
                int cnt=0;
                for(int j=1;j<tg;j++){
                    if(a[i]+a[j]>=a[n]){
                        cnt++;
                    }
                }
                ans+=ksm(cnt);
                ans%=MOD;
            }
            ll summ=ksm(tg-1)*ksm(n-1)%MOD;
            cout<<(summ+MOD-ans)%MOD<<endl;
        }
    }
    return 0;
}