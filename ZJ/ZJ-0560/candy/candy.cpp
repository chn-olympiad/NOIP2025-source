#include<bits/stdc++.h>
using namespace std;

#define debug cout<<__LINE__<<" "<<__FUNCTION__<<"\n";
#define ero putchar('\n');
#define spa putchar(' ');
#define int long long

#define pii pair<int,int>
#define fi first 
#define se second

inline int read(){
    int x=0,f=1;char ch=getchar();
    while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
    while(ch>='0'&&ch<='9'){x=x*10+ch-48;ch=getchar();}
    return x*f;
}
inline void write(long long x){
    if(x<0){putchar('-'),x=-x;}
    if(!x)putchar('0');
    int a[100],cnt=0;
    while(x){a[++cnt]=x%10;x/=10;}
    while(cnt--){putchar(a[cnt+1]+'0');}
}

const int N=1e6+10;

pii p[N];
int n,m;

namespace sub1{
    int dp[N];
    void solve(){
        for(int i=1;i<=n;i++){
            for(int j=m;j>=p[i].fi;j--){
                for(int k=1;k/2*(p[i].fi+p[i].se)+(k&1)*p[i].fi<=j;k++){
                    dp[j]=max(dp[j],dp[j-k/2*(p[i].fi+p[i].se)-(k&1)*p[i].fi]+k);
                }
            }
        }
        int ans=0;
        for(int i=1;i<=m;i++){
            ans=max(ans,dp[i]);
        }
        write(ans);
    }
}

namespace suba{
    void solve(){
        write(m/p[1].fi);
    }
}

namespace subb{
    void solve(){
        int sum=0;
        for(int i=1;i<=n;i++){
            sum=min(sum,p[i].fi+p[i].se);
        }
        write(m/sum);
    }
}

namespace suball{
    struct node{
        double v;
        int id;
        bool op; // x>y 1 x<y 0
        int curr; // odd 1 even 0
        bool operator>(const node &a)const{
            return v>a.v;
        }
    };
    priority_queue<node,vector<node>,greater<node> >q;
    void solve(){
        for(int i=1;i<=n;i++){
            if(p[i].fi>p[i].se){
                q.push({(double)(p[i].fi+p[i].se)/2.0,i,1,1});
            }
            else q.push({(double)p[i].fi,i,0,1});
        }
        int x=m;
        int cnt=0;
        int ans=0;
        while(x>0&&!q.empty()){
            node now=q.top();
            q.pop();
            double val=now.v;
            int id=now.id;
            if(now.op){
                val=(now.curr==1?p[id].fi:p[id].se);
            }
            // cout<<"ID: "<<id;
            // printf("val: %.6lf\n",val);
            if(x<val){
                // bool fl=0;
                // for(auto t:q){
                //     if(x.v<=t)fl=1;
                // }
                // if(!fl)break;
                // cnt++;
                // if(cnt>n)break;
                continue;
            }
            // cnt=0;
            x-=val;
            ans++;
            now.curr^=1;
            if(now.op==0){
                now.v=(now.curr==1?p[id].fi:p[id].se);
                q.push(now);
            }
            else{
                if(now.curr==0){
                    now.v=p[id].se;
                    q.push(now);
                }
                else{
                    now.v=(double)(p[id].fi+p[id].se)/2.0;
                    q.push(now);
                }
            }
        }
        // cout<<x<<" ";
        write(ans);
    }
}

void solve(){
    n=read(),m=read();
    bool a=0,b=0;
    for(int i=1;i<=n;i++){
        p[i].fi=read(),p[i].se=read();
        a&=(p[i].fi==p[i].se);
        b&=(p[i].fi>=p[i].se);
    }
    sort(p+1,p+n+1);
    if(a){
        suba::solve();
        return ;
    }
    else if(b){
        subb::solve();
        return ;
    }
    else if(m<N){
        sub1::solve();
        return ;
    }
    else suball::solve();
}

signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int T=1;
    while(T--){solve();}
    return 0;
}