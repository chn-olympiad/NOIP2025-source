#include<stdio.h>
#include<iostream>
#include<algorithm>
#include<vector>
typedef long long ll;
constexpr int inf{1000000000};
constexpr int N{8000},M{800};
int fa[N+5];
std::vector<int> son[N+5];
struct vec {
    int x,y;
    constexpr bool operator<(const vec &x) const {
        return this->x<x.x||(this->x==x.x&&this->y<x.y);
    }
    constexpr ll operator*(const vec &x) const {
        return ll(this->x)*x.y-ll(x.x)*this->y;
    }
    constexpr vec &operator+=(const vec &x) {
        return this->x+=x.x,this->y+=x.y,*this;
    }
    constexpr vec operator+(const vec &x) const {
        return vec{this->x+x.x,this->y+x.y};
    }
    constexpr vec operator-(const vec &x) const {
        return vec{this->x-x.x,this->y-x.y};
    }
};
struct state:std::vector<vec> {
    void to_convex() {
        state tmp;
        for(auto &x:*this) {
            if(tmp.size()>=1&&tmp.back().x==x.x) {
                tmp.pop_back();
            }
            while(tmp.size()>=2&&(tmp.back()-tmp.end()[-2])*(x-tmp.back())>=0) {
                // std::cerr<<"=== "<<(tmp.back()-tmp.end()[-2])*(x-tmp.back())<<'\n';
                tmp.pop_back();
            }
            tmp.emplace_back(x);
            // for(auto &x:tmp) {
            //     std::cerr<<" ("<<x.x<<", "<<x.y<<')';
            // }
            // std::cerr<<'\n';
        }
        this->swap(tmp);
    }
    void assign_merge(const state &x,const state &y) {
        this->clear();
        for(int ix=0,iy=0;ix!=x.size()||iy!=y.size();) {
            if(ix!=x.size()&&(iy==y.size()||x[ix]<y[iy])) {
                this->emplace_back(x[ix++]);
            }
            else {
                this->emplace_back(y[iy++]);
            }
        }
    }
    void assign_max(const state &x,const state &y) {
        this->assign_merge(x,y);
        // for(auto &x:*this) {
        //     std::cerr<<" ("<<x.x<<", "<<x.y<<')';
        // }
        // std::cerr<<'\n';
        this->to_convex();
    }
    void assign_plus(const state &x,const state &y) {
        this->clear();
        this->emplace_back(x.front()+y.front());
        for(int ix=1,iy=1;ix!=x.size()||iy!=y.size();) {
            if(ix!=x.size()&&(iy==y.size()||(x[ix]-x[ix-1])*(y[iy]-y[iy-1])<0)) {
                this->emplace_back(this->back()+x[ix]-x[ix-1]),++ix;
            }
            else {
                this->emplace_back(this->back()+y[iy]-y[iy-1]),++iy;
            }
        }
    }
    void shift(const int &v) {
        this->insert(this->begin(),this->front());
        for(int i=1;i!=this->size();i++) {
            (*this)[i].x+=v;
        }
    }
    void update(const int &v) {
        state tmp;
        for(int i=0;i+1!=this->size();i++) {
            if(((*this)[i+1]-(*this)[i])*vec{1,-v}>0) {
                tmp.emplace_back((*this)[i]);
            }
        }
        tmp.emplace_back(this->back());
        if(tmp.front().x!=0) {
            tmp.insert(tmp.begin(),vec{0,tmp.front().y+tmp.front().x*v});
        }
        this->swap(tmp);
    }
};
state dp[N+5],dp2[N+5];
state tmp[N+5][2];
void dfs2(const int &u,const int &d) {
    for(auto &v:son[u]) {
        dfs2(v,d+1);
    }
    // std::cerr<<" dfs2 "<<u<<' '<<d<<'\n';
    if(!son[u].empty()) {
        auto solve([&](auto &self,const int &l,const int &r)->void {
            if(l+1==r) {
                tmp[l][0]=dp[son[u][l]];
                tmp[l][1]=dp2[son[u][l]];
                return;
            }
            int mid{l+r>>1};
            self(self,l,mid);
            self(self,mid,r);
            // std::cerr<<" tmpl[0] =";
            // for(auto &x:tmp[l][0]) {
            //     std::cerr<<" ("<<x.x<<", "<<x.y<<')';
            // }
            // std::cerr<<'\n';
            // std::cerr<<" tmpl[1] =";
            // for(auto &x:tmp[l][1]) {
            //     std::cerr<<" ("<<x.x<<", "<<x.y<<')';
            // }
            // std::cerr<<'\n';
            // std::cerr<<" tmpr[0] =";
            // for(auto &x:tmp[mid][0]) {
            //     std::cerr<<" ("<<x.x<<", "<<x.y<<')';
            // }
            // std::cerr<<'\n';
            // std::cerr<<" tmpr[1] =";
            // for(auto &x:tmp[mid][1]) {
            //     std::cerr<<" ("<<x.x<<", "<<x.y<<')';
            // }
            // std::cerr<<'\n';
            state ntmp[2]{};
            ntmp[0].assign_plus(tmp[l][0],tmp[mid][1]);
            // std::cerr<<" ntmp[0] =";
            // for(auto &x:ntmp[0]) {
            //     std::cerr<<" ("<<x.x<<", "<<x.y<<')';
            // }
            // std::cerr<<'\n';
            ntmp[1].assign_plus(tmp[l][1],tmp[mid][0]);
            // std::cerr<<" ntmp[1] =";
            // for(auto &x:ntmp[1]) {
            //     std::cerr<<" ("<<x.x<<", "<<x.y<<')';
            // }
            // std::cerr<<'\n';
            tmp[l][1].assign_max(ntmp[0],ntmp[1]);
            // std::cerr<<" tmp[1] =";
            // for(auto &x:tmp[l][1]) {
            //     std::cerr<<" ("<<x.x<<", "<<x.y<<')';
            // }
            // std::cerr<<'\n';
            ntmp[0].assign_plus(tmp[l][0],tmp[mid][0]);
            tmp[l][0].swap(ntmp[0]);
        });
        solve(solve,0,son[u].size());
        tmp[0][1].shift(1);
        // std::cerr<<" tmp =";
        // for(auto &x:tmp[0][1]) {
        //     std::cerr<<" ("<<x.x<<", "<<x.y<<')';
        // }
        // std::cerr<<'\n';
        dp2[u].assign_max(dp[u],tmp[0][1]);
    }
    else {
        dp2[u]=dp[u];
    }
    // std::cerr<<" dp2 =";
    // for(auto &x:dp2[u]) {
    //     std::cerr<<" ("<<x.x<<", "<<x.y<<')';
    // }
    // std::cerr<<'\n';
    dp2[u].update(d);
    // std::cerr<<" dp2 =";
    // for(auto &x:dp2[u]) {
    //     std::cerr<<" ("<<x.x<<", "<<x.y<<')';
    // }
    // std::cerr<<'\n';
}
void dfs(const int &u) {
    dp[u].clear();
    for(auto &v:son[u]) {
        dfs(v);
    }
    // std::cerr<<"dfs "<<u<<'\n';
    if(!son[u].empty()) {
        dfs2(u,1);
        dp[u].swap(dp2[u]);
    }
    else {
        dp[u].clear();
        dp[u].emplace_back(vec{0,1});
        dp[u].emplace_back(vec{1,0});
    }
    // std::cerr<<"dp =";
    // for(auto &x:dp[u]) {
    //     std::cerr<<" ("<<x.x<<", "<<x.y<<')';
    // }
    // std::cerr<<'\n';
}
void solve() {
    int n,m;
    scanf("%d%d",&n,&m);
    for(int i=1;i<=n;i++) {
        son[i].clear();
    }
    for(int i=2;i<=n;i++) {
        scanf("%d",fa+i);
        son[fa[i]].emplace_back(i);
    }
    dfs(1);
    printf("%d\n",dp[1].front().y);
}
int main() {
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t;
    scanf("%d",&t);
    while(t--) {
        solve();
    }
    return 0;
}
/*
#include<stdio.h>
#include<iostream>
#include<algorithm>
#include<vector>
constexpr int inf{1000000000};
constexpr int N{360};
int fa[N+5],size[N+5];
std::vector<int> son[N+5];
int dp[N+5][N+5][N+5];
int tmp[N+5][N+5];
void dfs(const int &u) {
    size[u]=1;
    dp[u][0][0]=dp[u][0][1]=0;
    dp[u][1][0]=dp[u][1][1]=-inf;
    for(auto &v:son[u]) {
        dfs(v);
        for(int i=0;i<=size[u]+size[v];i++) {
            std::fill(tmp[i],tmp[i]+size[u]+size[v]+1,-inf);
        }
        for(int iu=0;iu<=size[u];iu++) {
            for(int iv=0;iv<=size[v];iv++) {
                for(int ju=0;ju<=size[u];ju++) {
                    for(int jv=0;jv<=size[v];jv++) {
                        tmp[std::max(iu,iv)][ju+jv]=std::max(tmp[std::max(iu,iv)][ju+jv],dp[u][iu][ju]+dp[v][iv][jv]);
                    }
                }
            }
        }
        for(int i=0;i<=size[u]+size[v];i++) {
            std::copy(tmp[i],tmp[i]+size[u]+size[v]+1,dp[u][i]);
        }
        size[u]+=size[v];
    }
    for(int i=0;i<=size[u]-1;i++) {
        for(int j=1;j<=size[u];j++) {
            dp[u][i+1][j-1]=std::max(dp[u][i+1][j-1],dp[u][i][j]);
        }
    }
    for(int i=0;i<=size[u];i++) {
        for(int j=0;j<=size[u];j++) {
            dp[u][i][j]+=i;
        }
    }
    // std::cerr<<"u = "<<u<<'\n';
    // for(int i=0;i<=size[u];i++) {
    //     std::cerr<<' '<<i<<':';
    //     for(int j=0;i+j<=size[u];j++) {
    //         std::cerr<<' '<<dp[u][i][j];
    //     }
    //     std::cerr<<'\n';
    // }
}
void solve() {
    int n,m;
    scanf("%d%d",&n,&m);
    for(int i=1;i<=n;i++) {
        son[i].clear();
    }
    for(int i=2;i<=n;i++) {
        scanf("%d",fa+i);
        son[fa[i]].emplace_back(i);
    }
    dfs(1);
    int ans{0};
    for(int i=0;i<=n;i++) {
        for(int j=0;j<=n;j++) {
            ans=std::max(ans,dp[1][i][j]);
        }
    }
    printf("%d\n",ans);
}
int main() {
    // freopen("tree3.in","r",stdin);
    // freopen("tree.out","w",stdout);
    int t;
    scanf("%d",&t);
    while(t--) {
        solve();
    }
    return 0;
}
*/