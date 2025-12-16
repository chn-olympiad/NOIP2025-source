#include<bits/stdc++.h>
using namespace std;
const int NR=5005;
const int mod=998244353;
int C,T;
int n,m;
int a[NR];


pair<int,int> b[55];
bool cmp(pair<int,int> a,pair<int,int> b){
    if(a.first/a.second!=b.first/b.second) return a.first/a.second<b.first/b.second;
    return a.first<b.first;
}
int p[55];
long long f[110];
int ans;
void dfs(int step){
    if(step>n){
        for(int i=1;i<=n;i++){
            b[i]=make_pair(a[i],p[i]);
        }
        sort(b+1,b+n+1,cmp);
        long long sum1=0;
        int t=m;
        for(int i=n;i>=1;i--){
            if(t<b[i].second) continue;
            t-=b[i].second;
            sum1+=b[i].first;
        }
        memset(f,0,sizeof(f));
        for(int i=1;i<=n;i++){
            for(int j=m;j>=p[i];j--){
                f[j]=max(f[j],f[j-p[i]]+a[i]);
            }
        }
        if(f[m]==sum1){
            ans++;
            ans%=mod;
        }
        return;
    }
    p[step]=1;
    dfs(step+1);
    p[step]=2;
    dfs(step+1);
}

void solve(){
    scanf("%d %d",&n,&m);
    for(int i=1;i<=n;i++){
        scanf("%d",&a[i]);
    }
    ans=0;
    dfs(1);
    printf("%d\n",ans);
}
int main(){
    //freopen("sale2.in","r",stdin);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d %d",&C,&T);
    while(T--){
        solve();
    }
    return 0;
}
