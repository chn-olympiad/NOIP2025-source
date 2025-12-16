#include<bits/stdc++.h>
using namespace std;

struct candy{
    int p;
    int num;
    float bi;
};
bool cmp(candy x,candy y){
    return x.bi>y.bi;
}
candy c[5001];
int n,m;
int dp[5001][5001];
int price[5001];

int p(){
    int sum=0;
    for(int i=1;i<=m;i++){
        for(int j=1;j<=n;j++){
            if(i>=sum+c[j].num){
                dp[i][j]=dp[i][j-1]+c[j].p;
                sum+=c[j].num;
            }else {
                dp[i][j]=dp[i][j-1];
                if(dp[i][j]<dp[i-c[j].num][j-1]){
                    dp[i][j]=dp[i-c[j].num][j-1];
                    int k=i-c[j].num;
                    while(dp[k][j-1]==dp[k-1][j-1]){
                        k--;
                    }
                    sum=k+c[j].num;
                }
            }
        }
    }
    return dp[m][n];
}

void in(){
    int ans=0;
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>price[i];
    }
    for(int i=0;i<pow(2,n);i++){
        int now=i;
        int newm=m;
        int tan=0;
        for(int j=1;j<=n;j++){
            c[j].p=price[j];
            c[j].num=now%2+1;
            now-=now%2;
            now/=2;
            c[j].bi=(double)c[j].p/(double)c[j].num;
        }
        sort(c+1,c+n+1,cmp);
        for(int j=1;j<=n;j++){
            if(newm>=c[j].num){
                newm-=c[j].num;
                tan+=c[j].p;
            }
        }

        if(tan==p()){
            ans++;
        }
    }
    cout<<ans<<endl;
}

int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    cin>>c>>t;
    for(int i=1;i<=t;i++){
        in();
    }
    return 0;
}
