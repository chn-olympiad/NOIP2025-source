#include <bits/stdc++.h>
using namespace std;
#define int long long
const int mod=998244353;
struct node{
    int x,y;
}b[10005],a[10005];
bool cmp(node aa,node bb){
    if(aa.x*bb.y==bb.x*aa.y){
        return aa.y>bb.y;
    }
    return aa.x*bb.y>bb.x*aa.y;
}
bool cmpa(node aa,node bb){
    return aa.x>bb.x;
}
int kuai_mi(int x,int y){
    int ans=1;
    while(y){
        if(y&1){
            ans*=x;
            ans%=mod;
        }
        x*=x;
        x%=mod;
        y>>=1;
    }
    return ans;
}
int dp[12][30];
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,T;
    cin>>c>>T;
    while(T--){
        int n,m;
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i].x;
            b[i]=a[i];
        }
        int daan=0;
        if(n<=10){
            int daan=0;
            for(int i=0;i<(1<<n);i++){
                for(int j=0;j<=n;j++){
                    for(int k=0;k<=m;k++){
                        dp[j][k]=0;
                    }
                }
                for(int j=1;j<=n;j++){
                    a[j]=b[j];
                    if((1<<j-1)&i){
                        a[j].y=2;
                    }else{
                        a[j].y=1;
                    }
                }
                sort(a+1,a+n+1,cmp);
                int W=m,Ans=0;
                for(int j=1;j<=n;j++){
                    if(W>=a[j].y){
                        Ans+=a[j].x;
                        W-=a[j].y;
                    }
                }
                int SS=0;
                for(int j=1;j<=n;j++){
                    for(int k=0;k<=m;k++){
                        if(k>=a[j].y){
                            dp[j][k]=max(dp[j][k],dp[j-1][k-a[j].y]+a[j].x);
                        }
                        dp[j][k]=max(dp[j][k],dp[j-1][k]);
                        SS=max(SS,dp[j][k]);
                    }
                }
                if(SS==Ans){
                    daan++;
                }
            }
            cout<<daan<<'\n';
        }else if(m==2){
            sort(a+1,a+n+1,cmpa);
            for(int i=1;i<=n;i++){
                if(a[i].x*2>a[1].x){
                    for(int j=i+1;j<=n;j++){
                        daan+=(a[i].x+a[j].x>=a[1].x)*kuai_mi(2,n-j);
                        daan%=mod;
                    }
                    if(i==1){
                        daan++;
                        daan%=mod;
                    }
                }else{
                    daan+=kuai_mi(2,n-i);
                    daan%=mod;
                }
            }
            daan++;
            cout<<daan<<'\n';
        }else if(c==18){
            cout<<kuai_mi(2,n)<<'\n';
        }else{

        }
        
    }
    return 0;
}