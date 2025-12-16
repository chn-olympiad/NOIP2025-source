#include<bits/stdc++.h>
using namespace std;
namespace compile{
    auto &IG=ignore;
    void begin(){
        #ifdef DOWN
            IG=freopen("query1.in","r",stdin);
            IG=freopen("out","w",stdout);
        #else
            IG=freopen("query.in","r",stdin);
            IG=freopen("query.out","w",stdout);
        #endif
        ios::sync_with_stdio(0);
        cin.tie(nullptr);
        cout.tie(nullptr);
        return ;
    }
    void end(){
        #ifdef DOWN
            cerr<<"\n程序运行时间:"<<(double)clock()/CLOCKS_PER_SEC<<"秒\n";
        #endif
        return ;
    }
}
#define int long long
#define uint unsigned long long
#define ll __int128
const int N=5e4+5,M=20,inf=LONG_LONG_MIN;
const ll mod=((ll)1)<<64;
int n,q;
int a[N],s[N];
int f[N][M];
int ans[N];
uint pr;
int b[N];
void init(){
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        s[i]=s[i-1]+a[i];
    }
    return ;
}
struct node{
    int val,id;
};
deque<node> mx;
void work(){
    cin>>q;
    int l,r;
    while(q--){
        cin>>l>>r;
        for(int i=1;i<=n;i++)b[i]=inf;
        for(int len=l;len<=r;len++){
            for(int i=1;i<=n-len+1;i++){
                int j=i+len-1;
                ans[i]=s[j]-s[i-1];
            }
            while(!mx.empty())mx.pop_front();
            for(int i=1;i<=n;i++){
                while(!mx.empty() and mx.front().id<i-len+1)mx.pop_front();
                while(!mx.empty() and mx.back().val<ans[i])mx.pop_back();
                mx.push_back({ans[i],i});
                b[i]=max(b[i],mx.front().val);
            }
        }
        pr=0;
        for(int i=1;i<=n;i++){
            ll now=i*b[i];
            now%=mod;
            pr^=now;
        }
        cout<<pr<<endl;
    }
    return ;
}
signed main(){
    compile::begin();
    init();
    work();
    compile::end();
    return 0;
}