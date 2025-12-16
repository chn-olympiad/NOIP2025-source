#include <stdio.h>
#include <algorithm>
#include <queue>
#define IOFile "candy"

const int MAXN=1e5+10,MAXM=1e5+10;
int n;
long long m;
int a1[MAXN],a2[MAXN];
struct Node{
    int no,s;
}s[MAXN];
bool operator<(const Node &a,const Node &b){
    return a.s<b.s;
}
bool operator>(const Node &a,const Node &b){
    return a.s>b.s;
}
bool cmp(const Node &a,const Node &b){
    return a>b;
}
// 假解
void solve1(){
    long long ans=0;
    
    for (int i=1;i<=n;++i){
        scanf("%d%d",&a1[i],&a2[i]);
        s[i].s=a1[i]+a2[i];
        s[i].no=i;
    }
    std::sort(s+1,s+n+1);
    // 成对决策
    for (int i=1;i<=n;++i){
        long long c=m/s[i].s;
        ans+=2*c;
        m-=c*s[i].s;
        if (m<=0)break;
    }
    // 剩余决策
    for (int i=1;i<=n;++i){
        s[i].s=a1[i];
    }
    std::sort(s+1,s+n+1);
    for (int i=1;i<=n;++i){
        if (m<=s[i].s) break;
        ans+=1;
        m-=s[i].s;
        //printf("%lld\n",m);
    }
    printf("%lld\n",ans);
}
// 假解x2
long long ans[MAXN];
std::priority_queue<Node,std::vector<Node>,std::greater<Node>> q;
void solve2(){
    for (int i=1;i<=n;++i){
        scanf("%d%d",&a1[i],&a2[i]);
        s[i].s=a1[i]+a2[i];
        s[i].no=i;
    }
    std::sort(s+1,s+n+1);
    // 成对决策
    for (int i=1;i<=n;++i){
        if (m<s[i].s)break;
        long long c=m/s[i].s;
        if (c&&!ans[i]) q.push({s[i].no,a2[s[i].no]});
        ans[s[i].no]+=2*c;
        m-=c*s[i].s;
        if (m<=0)break;
    }
    // 剩余决策
    for (int i=1;i<=n;++i){
        s[i].s=a1[i];
    }
    std::sort(s+1,s+n+1);
    for (int i=1;i<=n;++i){

        if (m<s[i].s){
            // 反悔
            bool fg=0;
            if (q.size()&&q.top().no!=s[i].no&&q.top().s+m>=s[i].s){
                ans[q.top().no]-=1;
                m+=q.top().s;
                q.pop();
                ans[s[i].no]+=1;
                m-=s[i].s;
            }else break;
        }
        ans[s[i].no]+=1;
        m-=s[i].s;
    }
    long long fans=0;
    for (int i=1;i<=n;++i){
        fans+=ans[i];
        printf("%lld ",ans[i]);
    }
    printf("%lld\n",fans);
}
void solve3(){
    long long ans=0;
    for (int i=1;i<=n;++i){
        scanf("%d%d",&a1[i],&a2[i]);
        s[i].s=a1[i]+a2[i];
        s[i].no=i;
    }
    // 规划a_i
    long long sum_ai=0;

    std::sort(s+1,s+n+1);
    for (int i=1;i<=n;++i){
        
    }
}
void _main(){
    int t=1;
    for (int _=0;_<t;++_){
        scanf("%d%lld",&n,&m);
        solve1();
    }
}
int main(){
    #ifdef IOFile
    freopen(IOFile".in","r",stdin);
    freopen(IOFile".out","w",stdout);
    #endif
    _main();
    fclose(stdin);
    fclose(stdout);
    return 0;
}