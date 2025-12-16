#include <bits/stdc++.h>
#define ll long long
using namespace std;
namespace zxy{
    const int N=1e5+5;
    int n,min_pos;
    ll m,ans,a[N][2],minn=LONG_MAX;
    bool vis[N];
    vector<int> p;
    priority_queue<pair<int,int>> q;
    int read_int(){
        int res=0;char ch=getchar_unlocked();bool f=1;
        for(;!isdigit(ch);ch=getchar_unlocked())if(ch=='-')f=0;
        for(;isdigit(ch);ch=getchar_unlocked())res=res*10+ch-'0';
        return res;
    }
    ll read_ll(){
        ll res=0;char ch=getchar_unlocked();bool f=1;
        for(;!isdigit(ch);ch=getchar_unlocked())if(ch=='-')f=0;
        for(;isdigit(ch);ch=getchar_unlocked())res=res*10+ch-'0';
        return res;
    }
    bool cmp(int x,int y){
        return a[x][0]<a[y][0];
    }
    int main(){
        n=read_int();m=read_ll();
        for(int i=1;i<=n;i++){
            a[i][0]=read_ll();a[i][1]=read_ll();
            ll sum=a[i][0]+a[i][1];
            if(sum<minn){
                minn=sum;min_pos=i;
            }p.push_back(i);
        }
        sort(p.begin(),p.end(),cmp);
        for(int i=0;i<p.size();i++){
            if(1.0*a[p[i]][0]<=1.0*minn/2.0&&m-a[p[i]][0]>=0&&i!=min_pos){
                m-=a[p[i]][0];
                ans++;vis[p[i]]=1;
            }
        }
        //printf("%lld ",ans);
        ans+=m/minn*2;m%=minn;
        for(int i=1;i<=n;i++){
            if(!vis[i]){
                q.push({-a[i][0],i});vis[i]^=1;
            }else{
                q.push({-a[i][1],i});vis[i]^=1;
            }
            //printf("%d",q.top().first);
        }
        //printf("%lld ",ans);
        while(m>=0){
            m+=q.top().first;q.pop();
            if(m>=0){
                ans++;
                int u=q.top().second;
                if(!vis[u]){
                    q.push({-a[u][0],u});vis[u]^=1;
                }else{
                    q.push({-a[u][1],u});vis[u]^=1;
                }
            }
        }printf("%lld",ans);
        return 0;
    }
}int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    zxy::main();return 0;
}/*考虑贪心出一个最优购买次序:
把第一个最小的小于拿两个性价比的拿完，然后一直拿两个之和最小的；
然后除掉 再跑一遍贪心

不是第六组数据怎么有1的误差
但愿数据里没有正好能卡掉我的点*/
