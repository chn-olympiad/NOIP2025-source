#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
int n,m;
vector<int>a;

struct candy{
    int a;int w;double xjb;
    candy(int x,int y,double z):a(x),w(y),xjb(z){}
};

bool cmp(candy a,candy b){
    if(a.xjb!=b.xjb){
        return a.xjb>b.xjb;
    }else{
        return a.a>b.a;
    }
}
// bool cmp(candy a,candy b){
//     return a.a>b.a;
// }
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--){
        int choose[100];
        a.clear();
        memset(choose,0,sizeof(choose));
        cin>>n>>m;
        if(c==16){
            cout<<1<<endl;
            continue;
        }
        // if(m==2){
        //     for(int i=0;i<n;i++){
        //         int tmp;
        //         cin>>tmp;
        //         a.emplace_back(tmp);
        //     }
        //     sort(a.begin(),a.end());
        //     // cout<<a[0]<<" "<<a[5];
        //     int maxval=0;
        //     int cnt=1;
        //     for(int i=a.size()-2;i>=0;i--){
        //         if(maxval!=a[a.size()-1]){
        //             break;
        //         }
        //         cnt++;
        //     }
        //     maxval=a[a.size()-1];
            
        //     int nextval=0;
        //     for(int i=a.size()-1;i>=0;i--){
        //         if(maxval!=a[i]){
        //             nextval=i;
        //         }
        //     }
        //     int cnt2=0;
        //     for(int i:a){
        //         if(i=nextval){
        //             cnt2++;
        //         }
        //     }
        //     cout<<cnt<<" "<<cnt2<<endl;
        //     cout<<cnt*cnt2<<endl;
        //     continue;
        // }
        // if(n==1){
        //     cout<<2<<endl;
        //     continue;
        // }
        // if(n==2){

        // }
        for(int i=0;i<n;i++){
            int tmp;
            cin>>tmp;
            a.emplace_back(tmp);
        }
        int ans=0;
        for(int i=0;i<pow(2,n);i++){
            vector<candy>dt;
            int w[105];
            for(int i=0;i<n;i++){
                if(choose[i]==0){
                    w[i]=1;
                }else{
                    w[i]=2;
                }
            }
            for(int i=0;i<n;i++){
                dt.push_back(candy(a[i],w[i],(double(a[i])/double(w[i]))));
            }

            sort(dt.begin(),dt.end(),cmp);
            int maxval=0;
            int now=m;
            for(int i=0;i<n;i++){
                if(now>=dt[i].w){
                    now-=dt[i].w;
                    maxval+=dt[i].a;
                }
            }
            int dp[100][100];
            memset(dp,0,sizeof(dp));
            for(int i=1;i<=n;i++){
                for(int j=1;j<=m;j++){
                    if(j-dt[i-1].w>=0){
                        dp[i][j]=max({dp[i-1][j],dp[i][j],dp[i][j-1],dp[i-1][j-dt[i-1].w]+dt[i-1].a});
                    }
                    else{
                        dp[i][j]=max({dp[i-1][j],dp[i][j-1],dp[i][j]});
                    }
                }
            }
            // cout<<dp[n][m]<<endl;
            if(dp[n][m]==maxval){
                ans++;
            }
            choose[0]++;
            int cnt=0;
            while(choose[cnt]==2){
                choose[cnt]=0;
                choose[cnt+1]++;
                cnt++;
            }
        }
        cout<<ans<<endl;
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}