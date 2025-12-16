#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,W,x[100005],y[100005],minn=1e18,ans=-1,I;
pair<int,int> s[100005];
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld%lld",&n,&W);
    for(int i=1;i<=n;i++){
        scanf("%lld%lld",&x[i],&y[i]);
        if(x[i]+y[i]<minn)I=i,minn=x[i]+y[i];
        s[i].first=x[i],s[i].second=i;
    }
    sort(s+1,s+n+1);
    bool flag=0;
    s[n+1].first=1e18;
    for(int i=1;i<=n+1;i++){
        if(flag&&s[i].first>y[I]){
            for(int j=n;j>=i;j--)s[j+1].first=s[j].first;
            s[i].first=y[I];
            break;
        }
        flag|=(s[i].second==I);
    }
    for(int i=1;i<=n+1;i++)s[i].first+=s[i-1].first;
    for(int i=0;i<=n+1;i++){
        if(s[i].first>W)continue;
        ans=max(ans,i+(W-s[i].first)/minn*2);
    }
    printf("%lld",ans);
    return 0;
}
//i love caohuiwen qwq...
//m2b give my super pearl back!!!!!!!!
