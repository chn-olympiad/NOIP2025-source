#include<bits/stdc++.h>
using namespace std;
int n;
long long m;
int a[100010][2];
int d[10010][10010];

inline long long money(int i,int x){
    long long money = (a[i][0] + a[i][1])*int(x/2);
    if(x % 2 == 1) money += a[i][0];
    return money;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);cout.tie(nullptr);
    cin>>n>>m;
    memset(d,0,sizeof(d));
    for(int i=1;i<=n;i++) cin>>a[i][0]>>a[i][1];
    for(int i=1;i<=n;i++){
        for(long long j=a[i][0];j<=m;j++){
            d[i][j] = -1;
            for(int x=1;;x++){
                int moneys = money(i,x);
                if(moneys > j) break;
                if(d[i][j] == -1) d[i][j] = max(d[i-1][j-moneys]+x,d[i-1][j]);
                else d[i][j] = max(d[i-1][j-moneys]+x,d[i][j]);
            }
        }
    }
    cout<<d[n][m]<<endl;
    fclose(stdin);
    fclose(stdout);
    return 0;
}
