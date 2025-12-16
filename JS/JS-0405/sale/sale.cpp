#include<bits/stdc++.h>
#define int long long
using namespace std;
constexpr int maxn=5007,mod=998244353;
constexpr int inf=1e15+7;
int c,t;
int n,m;
int pi[maxn],inv[maxn],pinv[maxn];
int pown(int x,int k){int A=1;while(k){if(k&1)A*=x,A%=mod;k>>=1;x*=x;x%=mod;}return A;}
int count(int N,int M){return (((pi[N]*pinv[M])%mod)*pinv[N-M])%mod;}
int input[maxn];
tuple<int,int,int> S[maxn<<1];

pair<int,int>Wh[maxn];
int dp[maxn][maxn<<1];
int vis1[maxn];
int FF[maxn<<1];

int min1,min2,max1;
bool SubA=true;

namespace Sub1{
    int val[15];
    tuple<int,int,int>K[15];
    int ans=0;
    int count1(){
        int ans=0;
        for(int i=1;i<=n;i++){
            get<0>(K[i])=(val[i]==1)?(input[i]<<1):(input[i]);
            get<1>(K[i])=input[i];
            get<2>(K[i])=i;
        }
        sort(K+1,K+n+1,[](tuple<int,int,int> x,tuple<int,int,int> y){return(get<0>(x)==get<0>(y))?((get<1>(x)==get<1>(y))?(get<2>(x)<get<2>(y)):(get<1>(x)>get<1>(y))):(get<0>(x)>get<0>(y));});
        int m1=m;
        for(int i=1;i<=n;i++){
            if(m1>=((get<0>(K[i])==get<1>(K[i]))?2:1)){
                m1-=((get<0>(K[i])==get<1>(K[i]))?2:1);
                ans+=get<1>(K[i]);
            }
        }
        return ans;
    }
    int dp[15][30];
    int count2(){
        int ans1=0;
        for(int i=0;i<=n;i++)for(int j=0;j<=m;j++)dp[i][j]=inf;
        dp[1][m]=0;
        for(int i=1;i<=n;i++){
            for(int j=0;j<=m;j++){
                ans1=max(ans1,(dp[i][j]==inf?0:dp[i][j]));
                if(dp[i][j]!=inf){
                    dp[i+1][j]=max(dp[i][j],(dp[i+1][j]==inf)?0:dp[i+1][j]);
                    if((j-((get<0>(K[i])==get<1>(K[i]))?2:1))>=0){
                        int nk=dp[i+1][j-((get<0>(K[i])==get<1>(K[i]))?2:1)];
                        dp[i+1][j-((get<0>(K[i])==get<1>(K[i]))?2:1)]=max((nk==inf)?0:nk,dp[i][j]+get<1>(K[i]));
                    }
                }
            }
        }
        for(int i=0;i<=n;i++)for(int j=0;j<=m;j++)ans1=max(ans1,((dp[i][j]==inf)?(0):(dp[i][j])));
        return ans1;
    }
    void dfs(int i){
        if(i>n){if(count1()>=count2())ans++;}
        else{val[i]=1;dfs(i+1);val[i]=2;dfs(i+1);}
    }
    void solve(){ans=0;dfs(1);cout<<ans<<'\n';}
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    pi[0]=1;for(int i=1;i<=5000;i++)pi[i]=(pi[i-1]*i)%mod;
    inv[0]=1;for(int i=1;i<=5000;i++)inv[i]=pown(i,mod-2);
    pinv[0]=1;for(int i=1;i<=5000;i++)pinv[i]=(pinv[i-1]*inv[i])%mod;
    cin>>c>>t;
    while(t--){
        SubA=true;
        min1=min2=inf;
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>get<1>(S[(i<<1)-1]);
            input[i]=get<1>(S[(i<<1)-1]);
            get<0>(S[(i<<1)-1])=get<1>(S[(i<<1)-1]);
            get<2>(S[(i<<1)-1])=i;
            get<1>(S[(i<<1)])=get<0>(S[(i<<1)-1]);
            get<0>(S[(i<<1)])=((get<0>(S[(i<<1)-1]))<<1);
            get<2>(S[(i<<1)])=i;
        }
        for(int i=1;i<=n;i++){
            if((i-1)&&(input[i]!=input[i-1]))SubA=false;
            if(input[i]<min1)min2=min1,min1=input[i];
            else if(input[i]<min2)min2=input[i];
            max1=max(max1,input[i]);
        }
        if(SubA){cout<<pown(2,n)<<'\n';continue;}
        if(m==((n<<1)-1)){cout<<pown(2,n)<<'\n';continue;}
        if(m==((n<<1)-2)){if((min1<<1)>min2){int k=pown(2,n)-1;if(k<0)k=mod-1;cout<<k<<'\n';}else{cout<<pown(2,n)<<'\n';}continue;}
        if(m==2){
            int ans__=1;
            for(int i=1;i<=n;i++){
                if((input[i]<<1)<=max1)ans__++;
            }
            ans__++;
            for(int i=1;i<=n;i++){
                for(int j=i+1;j<=n;j++){
                    if(input[i]+input[j]>=max1)ans__++;
                }
            }
            cout<<ans__<<'\n';
            continue;
        }
        if(n<=10){Sub1::solve();continue;}
        sort(S+1,S+n+n+1,[](tuple<int,int,int> x,tuple<int,int,int> y){return(get<0>(x)==get<0>(y))?((get<1>(x)==get<1>(y))?(get<2>(x)<get<2>(y)):(get<1>(x)>get<1>(y))):(get<0>(x)>get<0>(y));});
        for(int i=1;i<=(n<<1);i++){
            if(Wh[get<2>(S[i])].first)Wh[get<2>(S[i])].second=i;
            else Wh[get<2>(S[i])].first=i;
        }
        int k=0;
//        for(int i=1;i<=(n<<1);i++){
//            FF[i]=k;
//            if(vis1[get<2>(S[i])])k=Wh[get<2>(S[i])].first;
//            else vis1[get<2>(S[i])]=1;
//        }
//        for(int i=1;i<=(n<<1);i++){
//            cout<<FF[i]<<' ';
//        }cout<<'\n';
        sort(Wh+1,Wh+n+1);
        for(int i=1;i<=n;i++){
            cout<<Wh[i].first<<' '<<Wh[i].second<<'\n';
        }cout<<'\n';
        dp[0][m]=1;
        cout<<n<<'\n';
    }
}