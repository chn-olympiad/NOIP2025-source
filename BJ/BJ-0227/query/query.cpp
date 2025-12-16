#include<bits/stdc++.h>
using namespace std;
#define rep(i,x,y) for(int i=x;i<=y;i++)
#define per(i,y,x) for(int i=y;i>=x;i--)
#define LL long long
#define REPG(i,g,x) for(int i=g.head[x];~i;i=g.edge[i].nxt)

template<class T>
inline void read(T &x){
    x=0;T f=1;char c=getchar();
    for(;!isdigit(c);c=getchar()) if(c=='-') f=-1;
    for(;isdigit(c);c=getchar()) x=x*10+c-'0';
    x*=f; 
}

const int N=5e4+5;
int n,q;
int a[N];LL s[N];
int L[N],R[N];
namespace sub1{
    const int NF=3005;
    int mx[NF][NF];
    void pre(int len){
        vector<int> add(n+1),del(n+2);
        multiset<int> st;
        rep(i,1,n-len+1){
            int nw=s[i+len-1]-s[i-1];
            add[i]=nw,del[i+len]=nw;
            // printf("%d %d\n",add[i],del[i]);
        }
        // printf("###\n");
        rep(i,1,n) {
            if(i<=n-len+1) st.insert(add[i]);
            if(i>len) 
                st.erase(st.find(del[i]));
            mx[i][len]=*st.rbegin();
        }
        //printf("pre %d\n",len);
    }

    void solve(){
        rep(i,1,n) pre(i);
        rep(i,1,q){
            unsigned LL ans=0;
            rep(j,1,n) {
                int mxx=-2e9;
                rep(k,L[i],R[i]) mxx=max(mxx,mx[j][k]);
                //printf("%d ",mxx);
                ans^=(unsigned LL)j*mxx;
            }//printf("\n");
            cout<<ans<<endl;
        }
    }
    bool check(){
        return n<=3000;
    }
}

namespace subA{
    const int NF=5e4+5;
    LL mx[NF];
    void pre(int len){
        vector<int> add(n+1),del(n+2);
        multiset<int> st;
        rep(i,1,n-len+1){
            int nw=s[i+len-1]-s[i-1];
            add[i]=nw,del[i+len]=nw;
        }
        rep(i,1,n) {
            if(i<=n-len+1) st.insert(add[i]);
            if(i>len) 
                st.erase(st.find(del[i]));
            mx[i]=*st.rbegin();
        }
    }

    void solve(){
        rep(i,1,q){
            unsigned LL ans=0;
            pre(L[i]);
            rep(j,1,n) {
                ans+=(unsigned LL)i*mx[j];
            }
            cout<<ans<<endl;
        }
    }
    bool check(){
        rep(i,1,q) if(L[i]!=R[i]) return 0;
        return 1;
    }
}

namespace subB{
    const int NF=5e4+5;
    LL mx[NF][40];
    void pre(int len){
        vector<int> add(n+1),del(n+2);
        multiset<int> st;
        rep(i,1,n-len+1){
            int nw=s[i+len-1]-s[i-1];
            add[i]=nw,del[i+len]=nw;
        }
        rep(i,1,n) {
            if(i<=n-len+1) st.insert(add[i]);
            if(i>len) 
                st.erase(st.find(del[i]));
            mx[i][len]=*st.rbegin();
        }
    }

    void solve(){
        rep(i,1,32) pre(i);
        rep(i,1,q){
            unsigned LL ans=0;
            rep(j,1,n) {
                LL mxx=-2e18;
                rep(k,L[i],R[i]) mxx=max(mxx,mx[j][k]);
                ans+=(unsigned LL)i*mxx;
            }
            cout<<ans<<endl;
        }
    }
    bool check(){
        rep(i,1,q) if(R[i]>32) return 0;
        return 1;
    }
}


int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    read(n);
    rep(i,1,n) read(a[i]),s[i]=s[i-1]+a[i];
    read(q);
    rep(i,1,q) read(L[i]),read(R[i]);
    // printf("***\n");
    if(sub1::check()) sub1::solve(),exit(0);
    if(subA::check()) subA::solve(),exit(0);
    if(subB::check()) subB::solve(),exit(0);
    return 0;
}