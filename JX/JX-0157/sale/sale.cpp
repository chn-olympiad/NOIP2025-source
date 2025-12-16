#include<bits/stdc++.h>
using namespace std;
const int N=5e4+7,M=998244353;
int t,n,m,mm,a[N],arr[13],cnt;
long long sum1,sum2,f[13][23],pw[N]={1};
bool flg;
struct T{
    int a,w;
    double b;
}tmp[N];
bool cmp(T x,T y){
    if(x.b!=y.b)return x.b>y.b;
    return x.a>y.a;
}
void dfs(int k){
    if(k>n){
        for(int i=1;i<=n;i++)tmp[i]=(T){a[i],arr[i],a[i]*1.0/arr[i]};
        sort(tmp+1,tmp+n+1,cmp);
        mm=m;
        sum1=sum2=0;
        for(int i=1;i<=n;i++){
            if(mm>=tmp[i].w){
                mm-=tmp[i].w;
                sum1+=tmp[i].a;
            }
        }
        for(int i=0;i<=n;i++){
            for(int j=0;j<=m;j++)f[i][j]=0;
        }
        for(int i=1;i<=n;i++){
            for(int j=1;j<=m;j++){
                f[i][j]=f[i-1][j];
                if(j>=tmp[i].w)f[i][j]=max(f[i][j],f[i-1][j-tmp[i].w]+tmp[i].a);
                if(i==n)sum2=max(sum2,f[i][j]);
            }
        }
        if(sum1==sum2)cnt++;
    }
    else{
        arr[k]=1;
        dfs(k+1);
        arr[k]=2;
        dfs(k+1);
    }
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    for(int i=1;i<N;i++)pw[i]=pw[i-1]*2%M;
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>t>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++)cin>>a[i];
        flg=1;
        for(int i=2;i<=n;i++)flg&=(a[i]==a[i-1]);
        if(flg){
            cout<<pw[n]<<"\n";
            continue;
        }
        cnt=0;
        dfs(1);
        cout<<cnt<<"\n";
    }
    return 0;
}