#include<bits/stdc++.h>
#define inf 0x3f3f3f3f3f3f3f3f
typedef long long LL;
typedef unsigned long long ULL;
const int Mod=998244353;
const int N=3e5+10;

namespace problem{

bool BEgin;
int n,m,a[N];
LL f[int(3e3+10)][int(3e3+10)];
LL pre[N];
LL l[N],r[N];
bool ENd;
LL sm(int p,int len){
    return pre[p+len-1]-pre[p-1];
}
void solve(){
    //std::cerr<<(&ENd-&BEgin)/1024/1024<<"\n";
    std::cin>>n;
    for(int i=1;i<=n;i++){
        std::cin>>a[i];
        pre[i]=pre[i-1]+a[i];
    }
    int Q;
    std::cin>>Q;
    bool fg1=1;
    for(int i=1;i<=Q;i++){
        std::cin>>l[i]>>r[i];
        //std::cerr<<l[i]<<" "<<r[i]<<"\n";
        if(l[i]!=r[i]){
            fg1=0;
        }
    }
    if(fg1){
        for(int o=1;o<=Q;o++){
//            std::cerr<<o<<" "<<l[o]<<" "<<r[o]<<"\n";
            ULL res=0;
            int j=l[o];
                std::deque<int> q;
                for(int i=1;i<=n;i++){
                    if(!q.empty() && q.front()+j-1<i)q.pop_front();
                    if(i+j-1<=n){
                        while(!q.empty() && sm(q.back(),j)<sm(i,j))q.pop_back();
                        q.push_back(i);
                    }
                    res^=(ULL)((LL)i*sm(q.front(),j));
                }
            std::cout<<res<<"\n";
        }
    }else{
        for(int j=1;j<=n;j++){
            std::deque<int> q;
            for(int i=1;i<=n;i++){
                if(!q.empty() && q.front()+j-1<i)q.pop_front();
                if(i+j-1<=n){
                    while(!q.empty() && sm(q.back(),j)<sm(i,j))q.pop_back();
                    q.push_back(i);
                }
                //std::cout<<j<<" "<<q.front()<<" "<<sm(q.front(),j)<<"\n";
                f[i][j]=sm(q.front(),j);
            }
        }
        for(int o=1;o<=Q;o++){
            ULL res=0;
            for(int i=1;i<=n;i++){
                LL ans=-inf;
                for(int j=l[o];j<=r[o];j++){
                    ans=std::max(ans,f[i][j]);
                }
                res^=(ULL)(i*ans);
            }
            std::cout<<res<<"\n";
        }
    }

}
}
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    std::ios::sync_with_stdio(0);
    std::cin.tie(0);

    problem::solve();
    return 0;
}
