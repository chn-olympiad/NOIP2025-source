#include<bits/stdc++.h>
using namespace std;

long long n,flag,m,mn=1e10,sum,h[200100],cnt,ans,C,T,dp[210][2010];
void fm(long long a,long long b){
    long long k=1;
    while(b>0){
        if(b%2==1){
            k*=a;
            k%=998244353;
        }
        b/=2;
        a*=a;
        a%=998244353;
    }
    return k;
}
bitset<32> b;
struct node{
    double x;
    double c;
    int id;
}a[200100];
bool cmp(node a,node b){
    if(a.c==b.c) return a.x>b.x;
    else return a.c>b.c;
}

int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin >> C >> T;
    while(T--){
        cin >> n >> m;
        for(int i=1;i<=n;i++){
            cin >> a[i].x;
            a[i].id=i;
        }
        if(n>10) cout << fm(2,n) << endl;
        else{
            for(int k=0;k<1<<n;k++){
                b=k;
                for(int i=1;i<=n;i++){
                    a[i].c=a[i].x/(b[i+1]+1);
                }
                sort(a+1,a+1+n,cmp);
                cnt=0;
                for(int i=1;i<=n;i++){
                    if(cnt>b[i+1]+1){
                        cnt-=b[i+1]+1;
                        sum+=a[i].x;
                    }
                }
                for(int i=1;i<=n;i++){
                    for(int j=m;j>=b[i+1]+1;j++){
                        dp[i][j]=max(dp[i-1][j],dp[i-1][j-b[i+1]-1]+a[i].x);
                    }
                }
                if(sum==dp[n][m]){
                    ans++;
                    ans%=998244353;
                }
                for(int i=1;i<=m;i++){
                    for(int j=1;j<=n;j++){
                        dp[j][i]=0;
                    }
                }
            }
            cout << ans;
        }
    }


































































    return 0;
}
