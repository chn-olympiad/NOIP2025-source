#include<bits/stdc++.h>
using namespace std;

template<typename type>
inline void read(type &x){
    x=0;bool flag(0);char ch=getchar();
    while(!isdigit(ch)) flag=ch=='-',ch=getchar();
    while(isdigit(ch)) x=(x<<1)+(x<<3)+(ch^48),ch=getchar();
    flag?x=-x:0;
}

#define rint register int
const int N=1e5+10;
long long e[N<<1];
int n,w;
long long mx=0;
bool flag;
map<long long,int> dp;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    read(n),read(w);
    for(rint i=1,x,y;i<=n;i++){
        read(x),read(y);
        if(x!=y) flag=1;
        e[i]=x;
        e[n+i]=x+y;
    }
    dp[0]=0;
    // for(rint i=1;i<=(n<<1);i++){
    //     cout<<e[i]<<" ";
    // }
    // putchar('\n');
    for(rint i=1,mx1=0;i<=(n<<1);i++){
        if(i<=n){
            for(long long j=min(mx,w-e[i]);j>=0;j--){
                if(j+e[i]<=w) dp[j+e[i]]=max(dp[j+e[i]],dp[j]+1),mx1=max(mx,j+e[i]);
                // if(j+e[i]==1) cout<<"j="<<j<<" e[i]="<<e[i]<<" dp[j]="<<dp[j]<<"\n";
                // if(j+e[i]==2) cout<<"j="<<j<<" e[i]="<<e[i]<<" dp[j]="<<dp[j]<<"\n";
                // cout<<"mx="<<mx<<" dp["<<j+e[i]<<"]="<<dp[j+e[i]]<<endl;
            }
        }else{
            for(long long j=min(mx,w-e[i]);j>=0;j--){
                for(rint k=1;1ll*k*e[i]+j<=w;k++){
                    dp[j+k*e[i]*1ll]=max(dp[j+k*e[i]*1ll],dp[j]+k*2),mx1=max(mx,j+e[i]*k*1ll);
                // cout<<"mx="<<mx<<" dp["<<j+e[i]<<"]="<<dp[j+e[i]]<<endl;
                }
            }
        }
        mx=mx1;
    }
    long long ans=0;
    for(rint i=0;i<=w;i++){
        // cout<<dp[i]<<" ";
        if(dp[i]>ans) ans=dp[i];
    }
    // puts(" ");
    printf("%lld\n",ans);
    return 0;
}