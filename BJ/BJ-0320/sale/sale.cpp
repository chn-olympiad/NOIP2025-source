#include <bits/stdc++.h>
#define MOD 998244353
using namespace std;
const int inf=0x7fffffff;
const int maxn=5007;

int n,m;
int a[maxn];

long long p2(int b){
    long long res=1;
    long long a=2;
    while(b){
        if(b&1)
            res *= a, res %= MOD;
        a *= a;
        a %= MOD;
        b >>= 1;
    }
    return res;
}

void solveA(){
    cout<<p2(n)<<endl;
    return;
}

void solvem2(){
    sort(a+1,a+n+1);
    long long res=0;
    res += p2(n-1);
    res %= MOD;
    int index=1;
    for(int i=n-1;i>=1;i--){
        while(index <= i  &&  a[index]+a[i] < a[n]) index++;
        double d1=(a[n]+0.0)/2,d2=(a[i]+0.0);
        //cout<<d1<<" "<<d2<<endl;
        if(d2 > d1){
            if(index < i){
                int len=i-index;
                long long d=p2(len);
                d = (d-1+MOD)%MOD;
                res = (res+d)%MOD;
                //cout<<d<<endl;
            }
        }
        else{
            int mn=min(i-1,index-1);
            int len=mn;
            long long d=p2(len);
            res = (res+d)%MOD;
            //cout<<d<<endl;
        }
    }
    res += 1;
    cout<<res<<endl;
    return;
}

void solve2n1(){
    cout<<p2(n)<<endl;
    return;
}

const int maxnn=17,maxmm=37;
long long dp[maxnn][maxmm];
int cost[maxnn];
long long gettrue(){
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            if(j >= cost[i]){
                dp[i][j] = max(dp[i-1][j],dp[i-1][j-cost[i]]+a[i]);
            }
            else{
                dp[i][j] = dp[i-1][j];
            }
            //cout<<dp[i][j]<<" ";
        }
        //cout<<endl;
    }
    return dp[n][m];
}

struct candy{
    int ind;
    double value,cost,d;
}ak[maxnn];

bool cmp(candy x,candy y){
    if(x.d == y.d  &&  x.value == y.value)
        return x.ind<y.ind;
    if(x.d == y.d)
        return x.value>y.value;
    return x.d>y.d;
}

long long getR(){
    int mm=m;
    long long res=0;
    for(int i=1;i<=n;i++){
        ak[i].ind = i;
        ak[i].value = a[i], ak[i].cost = cost[i];
        ak[i].d = ak[i].value/ak[i].cost;
    }
    sort(ak+1,ak+n+1,cmp);
    for(int i=1;i<=n;i++){
        if(m >= ak[i].cost){
            res += ak[i].value;
            m -= ak[i].cost;
        }
    }
    m = mm;
    return res;
}

long long dfs(int ind){
    if(ind > n){


/*
        cout<<gettrue()<<" "<<getR()<<endl;
*/
        if(gettrue() == getR()){
/*
            for(int i=1;i<=n;i++)
                cout<<cost[i]<<" ";
            cout<<endl;
            */
            return 1;
        }
        else{
            return 0;
        }
    }
    long long res=0;
    cost[ind] = 1;
    res += dfs(ind+1);
    cost[ind] = 2;
    res += dfs(ind+1);
    return res;
}

void solve(){
    cout<<dfs(1)<<endl;
    return;
}

void solve2n2(){
    int low=inf,num=0;
    for(int i=1;i<=n;i++){
        if(low == a[i])
            num++;
        else if(low > a[i]){
            low = a[i];
            num = 1;
        }
    }
    cout<<(p2(n)-(n-num)+MOD)%MOD<<endl;
    return;
}

int main(){
    //freopen("input.txt","r",stdin);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,T;
    cin>>c>>T;
    for(int t=1;t<=T;t++){
        cin>>n>>m;
        for(int i=1;i<=n;i++)
            cin>>a[i];
        if(c == 18)
            solveA();
        else if((7 <= c  &&  c <= 9)  ||  (14 <= c  &&  c <= 15))
            solvem2();
        else if(c == 16)
            solve2n1();
        else if(c == 17)
            solve2n2();
        else
            solve();
    }
    return 0;
}
