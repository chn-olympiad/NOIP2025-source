#include<bits/stdc++.h>
using namespace std;
#define int long long

constexpr int MAXN=100005;

struct cdy{
    int val[2];
    cdy(int x,int y){
        val[0]=x;
        val[1]=y;
    }
    cdy(){}
    bool operator < (const cdy &rhs) const {
        return val[0]<rhs.val[0];
    }
};
struct minn{
    int x;bool opt;int i;
    minn(){}
    minn(int x,int i,bool opt):
        x(x),i(i),opt(opt)
    {}

    bool operator < (const minn &rhs) const {
        return x>rhs.x;
    }
};
struct pir{
    int val;
    int ix,iy;
    bool optx,opty;
    pir(){}
    pir(int val,int ix,int iy,bool optx,bool opty):
        val(val),ix(ix),iy(iy),optx(optx),opty(opty)
    {}
    bool operator <(const pir &rhs) const {
        return val>rhs.val;
    }
};
int n,m;
cdy a[MAXN];
bitset<MAXN> use;
int ans;
priority_queue<pir> q;
priority_queue<minn> minq;

// inline int getnum(int idx,bool opt){
//     if(opt==0)
//         return a[idx].x;
//     return a[idx].y;
// }
string uss;
inline void dfs(int now,int k,string use){
    string tmp=uss;
    bool f=1;
    for(int i=1;i<=n;++i){
        if(k>=a[i].val[uss[i]-'0']){
            f=0;
            int uu=a[i].val[uss[i]-'0'];
            uss[i]=(uss[i]=='0'?'1':'0');
            dfs(now+1,k-uu,uss);
            uss=tmp;
        }
    }
    if(f){
        ans=max(ans,now);
        return;
    }
    return;
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;++i){
        int x,y;
        cin>>x>>y;
        a[i]=cdy(x,y);
    }
    // cout<<"out\n";
    if(n<=10){
        for(int i=1;i<=n;++i)
            uss+='0';
        uss+='0';
        dfs(0,m,uss);
        // cout<<1<<'\n';
        cout<<ans;
        return 0;
    }
    sort(a+1,a+n+1);
    for(int i=1;i<=n;++i)
        minq.emplace(minn(a[i].val[0],i,0));
    for(int i=1;i<n;i+=2){
        q.emplace(pir(a[i].val[0]+a[i+1].val[0],i,i+1,0,0));
    }
    for(int i=1;i<=n;++i)
        q.emplace(pir(a[i].val[0]+a[i].val[1],i,i,0,1));
    while(m){
        pir now=q.top();
        q.pop();
        // cout<<now.val<<" "<<now.ix<<" "<<now.iy<<" "<<now.optx<<" "<<now.opty<<'\n';
        // cout<<a[now.ix].val[now.optx]<<" "<<a[now.iy].val[now.opty]<<'\n';
        if(m<now.val)
            break;
        if(!((use[now.ix]==now.optx&&(use[now.iy]==now.opty||now.ix==now.iy)))){
            // cout<<1<<'\n';
            continue;
        }
        m-=now.val;
        ans+=2;
        use.flip(now.ix);
        use.flip(now.iy);
        // cout<<use[now.ix]<<" "<<use[now.iy]<<'\n';
        // cout<<now.val<<" "<<now.ix<<" "<<now.iy<<" "<<now.optx<<" "<<now.opty<<'\n';
        
        minq.emplace(minn(a[now.ix].val[use[now.ix]],now.ix,use[now.ix]));
        minq.emplace(minn(a[now.iy].val[use[now.iy]],now.iy,use[now.iy]));
        while(use[minq.top().i]!=minq.top().opt)
                minq.pop();
        bool f1=1,f2=1;
        minn minv=minq.top();
        if(a[now.ix].val[use[now.ix]^1]<minv.x){
            f1=0;
            q.emplace(pir(a[now.ix].val[use[now.ix]]+a[now.ix].val[use[now.ix]^1],now.ix,now.ix,use[now.ix],use[now.ix]^1));
        }
        if(a[now.iy].val[use[now.iy]^1]<minv.x){
            f1=0;
            q.emplace(pir(a[now.iy].val[use[now.iy]]+a[now.iy].val[use[now.iy]^1],now.iy,now.iy,use[now.iy],use[now.iy]^1));
        }
        // cout<<minv.x<<" "<<minv.i<<" "<<minv.opt<<'\n';
        // if(minv.i==now.ix){
        //     f1=0;
        //     minn tmp=minq.top();
        //     minq.pop();
        //     while(use[minq.top().i]!=minq.top().opt)
        //         minq.pop();
        //     minn nminv=minq.top();
        //     q.emplace(pir(nminv.x+a[now.ix][use[now.ix]],nminv.i,now.ix,use[nminv.i],use[now.iy]));
        //     minq.emplace(tmp);
        // }
        // if(minv.i==now.iy){
        //     f2=0;
        //     minn tmp=minq.top();
        //     minq.pop();
        //     while(use[minq.top().i]!=minq.top().opt)
        //         minq.pop();
        //     minn nminv=minq.top();
        //     q.emplace(pir(nminv.x+a[now.iy][use[now.iy]],nminv.i,now.iy,use[nminv.i],use[now.iy]));
        //     minq.emplace(tmp);
        // }
        if(f1)
            q.emplace(pir(minv.x+a[now.ix].val[use[now.ix]],minv.i,now.ix,use[minv.i],use[now.ix]));
        if(f2)
            q.emplace(pir(minv.x+a[now.iy].val[use[now.iy]],minv.i,now.iy,use[minv.i],use[now.iy]));


    }
    // for(int i=1;i<=n;++i)
    //     cout<<a[i].val[0]<<" "<<a[i].val[1]<<'\n';
    // cout<<m<<'\n';
    // cout<<ans<<'\n';
    for(int i=1;i<=n;++i){
        // cout<<use[i]<<'\n';
        if(m>=a[i].val[use[i]]){
            m-=a[i].val[use[i]];
            // cout<<"buy\n";
            ++ans;
        }
    }
    cout<<ans;
}
