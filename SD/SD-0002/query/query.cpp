#include<bits/stdc++.h>
using namespace std;
bool MBG;
#define vec vector
#define pb push_back
#define eb emplace_back
#define siz(a) ((int)((a).size()))
#define all(a) (a).begin(),(a).end()
#define pii pair<int,int>
#define x first
#define y second
#define mp make_pair
#define exc(e) if(e)continue;
#define stop(e) if(e)break;
#define ret(e) if(e)return;
#define deb(v) cerr<<#v<<'='<<(v)<<"; "
#define debl(v) cerr<<#v<<'='<<(v)<<";\n"
#define inf (long long)(1.1e18)
#define int long long
template<class T>bool Min(T &x,const T &y){return x>y?x=y,1:0;}
template<class T>bool Max(T &x,const T &y){return x<y?x=y,1:0;}
const int mod=998244353;
void Add(int &x,const int &y){x=x+y<mod?x+y:x+y-mod;}
int fpm(int x,int y){int ans=1;for(;y;y>>=1,(x*=x)%=mod)if(y&1)(ans*=x)%=mod;return ans;}

int n,q,a[50010];
int L,R,b[50010];

int w[50010][20];
int stqry(int l,int r){
    assert(l<=r);
    int lg=__lg(r-l+1);
    return -min(w[l][lg],w[r-(1<<lg)+1][lg]);
}

int s[50010];
int rgt[50010],lft[50010];

int ed;
int wl,wr;
deque<int> Q1;
void ckmx(int l,int r,int x){
    if(l<0){
        l=0;
        int p=l;
        while(p<=wr&&b[p]<=x){
            if(!Q1.empty()&&Q1.back()==p)Q1.pop_back();
            p=rgt[p];
        }
        if(p>wr)ed=l,p=wr+1;
        if(p!=l){
            rgt[l]=p;
            lft[p]=l;
            b[l]=x;

            s[l]=b[l]+stqry(l,rgt[l]-1);
            while(!Q1.empty()&&s[Q1.back()]<=s[l])Q1.pop_back();
            Q1.pb(l);
        }
    }else{
        int p=l+1;
        while(p<=wr&&b[p]<=x){
            if(!Q1.empty()&&Q1.back()==p)Q1.pop_back();
            p=rgt[p];
        }
        if(p>wr)ed=l,p=wr+1;
        rgt[l]=p;
        lft[p]=l;
        b[l]=x;
        s[l]=b[l]+stqry(l,rgt[l]-1);
        while(!Q1.empty()&&s[Q1.back()]<=s[l])Q1.pop_back();
        Q1.pb(l);
    }
}
int qry1p(int p){
    int ans=b[ed]-a[p];
    if(ed==p){
        if(!Q1.empty()&&Q1.front()==ed)Q1.pop_front();
        ed=lft[ed];
        b[p]=inf;
    }else{
        rgt[ed]=p;
        // int tmp=s[ed];
        s[ed]=b[ed]+stqry(ed,p-1);
        // assert(tmp<=s[ed]);
        if(!Q1.empty()&&Q1.front()==ed){
            Q1.pop_front();
            if(Q1.empty()||s[Q1.front()]<s[ed])Q1.push_front(ed);
            // int lst=-1;
            // for(auto x:Q1){
            //     if(lst!=-1){
            //         if(s[lst]<s[x]){
            //             deb(lst),debl(x);
            //             deb(s[lst]),debl(s[x]);
            //         }
            //         assert(s[lst]>s[x]);
            //     }
            //     lst=x;
            // }
        }
        // Q1.pop_front();
    }
    return ans;
}
int qry(int p){
    if(wr<0)return -inf;
    while(!Q1.empty()&&Q1.front()>wr)Q1.pop_front();
    if(Q1.empty())return -inf;
    return s[Q1.front()];
    // int lst=-1;
    // for(auto x:Q1){
    //     if(lst!=-1){
    //         if(s[lst]<s[x]){
    //             deb(lst),debl(x);
    //             deb(s[lst]),debl(s[x]);
    //         }
    //         assert(s[lst]>s[x]);
    //     }
    //     lst=x;
    // }
    // assert(!Q1.empty());
    // int res=s[Q1.front()];
    // int ans=-inf;
    // for(int i=wl;i<=wr;i=rgt[i]){
    //     Max(ans,s[i]);
    // }
    // if(ans!=res){
    //     debl(ans),debl(res);
    // }
    // return ans;
    // for(int i=0;i<=p;i++)Max(ans,b[i]-a[i]);
    // return ans;
}
int v[50010];
int ans[50010];
void solve(int T){
    cin>>L>>R;
    if(L==R){
        for(int i=1;i<=n-L+1;i++){
            s[i]=a[i+L-1]-a[i-1];
        }
        deque<int> Q;
        for(int i=1;i<=n;i++){
            if(i<=n-L+1){
                while(!Q.empty()&&s[Q.back()]<=s[i])Q.pop_back();
                Q.pb(i);
            }
            while(!Q.empty()&&Q.front()<i-L+1)Q.pop_front();
            ans[i]=s[Q.front()];
        }
        unsigned long long res=0;
        for(int i=1;i<=n;i++)res^=i*ans[i];
        cout<<res<<'\n';
        return;
    }
    
    for(int i=0;i<=n;i++)b[i]=-inf,rgt[i]=i+1,lft[i+1]=i,ans[i]=-inf;
    wl=n-R,wr=n-L;
    Q1.clear();
    
    deque<int> Q2;
    for(int i=n;i;i--){
        if(i>=L-1&&i<n){
            int p=i-L+1;
            v[p]=qry1p(p);
            while(!Q2.empty()&&v[Q2.back()]<=v[p])Q2.pop_back();
            Q2.pb(p);
        }
        while(!Q2.empty()&&Q2.front()>=i)Q2.pop_front();

        if(i>=L){
            wl=max(0ll,i-R),wr=i-L;
            ckmx(i-R,i-L,a[i]);
        }else wl=0,wr=-1;

        if(!Q2.empty()){
            ans[i]=v[Q2.front()];
        }
        Max(ans[i],qry(i-1));
    }
    unsigned long long res=0;
    for(int i=1;i<=n;i++)res^=i*ans[i];
    cout<<res<<'\n';
}
void work(){
    cin>>n;
    for(int i=1;i<=n;i++)cin>>a[i],a[i]+=a[i-1];
    for(int i=0;i<=n;i++)w[i][0]=a[i];
    for(int k=1;k<20;k++){
        for(int i=0;i+(1<<k)-1<=n;i++){
            w[i][k]=min(w[i][k-1],w[i+(1<<(k-1))][k-1]);
        }
    }
    cin>>q;
    int T=1;
    while(q--){
        solve(T++);
    }
}
bool MED;
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0),
    cin.tie(0),cout.tie(0);
    int T=1;while(T--)work();
    // cerr<<"DEBUG INFORMATION: MEMORY "<<fixed<<setprecision(2)<<abs(&MBG-&MED)/1024.0/1024<<" MB\n";
}
/*
- CONTINUE, NON-STOPPING, FOR THE FAITH
- START TYPING IF YOU DON'T KNOW WHAT TO DO
- STOP TYPING IF YOU DON'T KNOW WHAT YOU'RE DOING

-std=c++14 -O2 -Wall
-fsanitize=address,undefined
*/