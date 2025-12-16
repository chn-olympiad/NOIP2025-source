#include <cstdio>
#include <iostream>
#include <utility>
#include <algorithm>
#include <vector>
using namespace std;
const int N=5e+3+5;
int c,T,ans;
int n,m,a[N],w[N];
pair<int, int> aw[N],aw_[N];
vector<long long int> dp;
inline int read(){
    int x=0;
    char c=getchar_unlocked();
    while(c<'0'||c>'9')c=getchar_unlocked();
    while(c>='0'&&c<='9')x=x*10+c-'0',c=getchar_unlocked();
    return x;
}
bool cmp(const pair<int,int> &a,const pair<int,int> &b){
    if(a.first!=b.first)
        return a.first>b.first;
    else if(::a[a.second]!=::a[b.second])
        return ::a[a.second]>::a[b.second];
    else return a.second>b.second;
}
void dfs(int i){
    if(i==n+1){
        // for(int i=1;i<=n;i++)cout<<w[i]<<' ';
        // cout<<endl;
        for(int i=1;i<=n;i++)
        aw_[i]=aw[i];
        sort(aw_+1,aw_+n+1,cmp);
        int m_=m;
        long long int tot=0;
        for(int i=1;i<=n;i++){
            if(m_>=w[aw_[i].second]){
                m_-=w[aw_[i].second];
                tot+=a[aw_[i].second];
            }
        }
        for(int i=1;i<=m;i++)dp[i]=0;
        for(int i=1;i<=n;i++){
            for(int j=m;j>=w[i];j--){
                dp[j]=max(dp[j],dp[j-w[i]]+a[i]);
            }
            // for(int i=1;i<=m;i++)cout<<dp[i]<<' ';
            // cout<<endl;
        }
        // for(int i=1;i<=m;i++)cout<<dp[i]<<' ';
        // cout<<endl;
        // cout<<tot<<' '<<dp[m]<<endl;
        if(tot==dp[m])ans++;
        return;
    }
    for(int j=1;j<=2;j++){
        w[i]=j;
        aw[i].first=a[i]*2/w[i];
        aw[i].second=i;
        dfs(i+1);
    }
}
inline void work(){
    n=read(),m=read();
    dp.resize(m+1);
    ans=0;
    for(int i=1;i<=n;i++)a[i]=read();
    dfs(1);
    printf("%d\n",ans);
}
int main(void){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    c=read(),T=read();
    while(T--)work();
    return 0;
}