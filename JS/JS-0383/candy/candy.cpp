//#include <iostream>
#include <bits/stdc++.h>
using namespace std;
int n,t,p,x[100010],y[100010];
int dp[10005];
long long m,a;
struct node{
    int w,v,u,nm;
}s[200010];
bool cmp(node l,node r){
    return l.u<r.u;
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;t=n*2;
    for(int i=1;i<=n;++i){
        scanf("%d%d",&x[i],&y[i]);
        s[i*2-1].w=x[i];s[i*2-1].v=1;
        s[i*2].w=x[i]+y[i];s[i*2].v=2;
        s[i*2-1].u=x[i]*2;
        s[i*2].u=x[i]+y[i];
        s[i*2-1].nm=y[i];
    }
    if(n<=1000){
        for(int i=1;i<=n;++i){
            for(int j=x[i]+y[i];j<=m;++j){
                dp[j]=max(dp[j-x[i]-y[i]]+2,dp[j]);
            }
            for(int j=m;j>=x[i];--j){
                dp[j]=max(dp[j-x[i]]+1,dp[j]);
            }
        }
        cout<<dp[m]<<endl;
        return 0;
    }
    sort(s+1,s+t+1,cmp);
    for(int i=1;i<=t;++i){
        if(s[i].v==1){
            if(m<s[i].w){
                if(m>=p&&p)m-=p,a++;
                break;
            }
            m-=s[i].w;a++;
            if(p>s[i].nm||!p)p=s[i].nm;
            if(m<s[i].w)break;
            continue;
        }
        long long g=m/s[i].w;
        a+=g*2;m-=g*s[i].w;
    }
    if(m>=p&&p)m-=p,a++;
    cout<<a<<endl;
    return 0;
}
