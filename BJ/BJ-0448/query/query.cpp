#include<bits/stdc++.h>
#define int long long
using namespace std;

inline long long read(){
    long long n=0,f=1;
    char c=getchar();
    while(c<'0'||'9'<c){
        if(c=='-') f=-1;
        c=getchar();
    }
    while('0'<=c&&c<='9'){
        n=(n<<3)+(n<<1)+(c^48);
        c=getchar();
    }
    return n*f;
}

inline void write(long long x){
    if(x<0){
        putchar('-');
        x=-x;
    }
    if(x>=10) write(x/10);
    putchar(48^(x%10));
}

int n,q;
int a[50005];
int b[50005];
int st[50005][18];
int id[50005][18];
int lo[50005];

void RMQ(){
    for(int i=1;i<=n;++i){
        st[i][0]=b[i];
        id[i][0]=i;
    }
    for(int j=1;j<18;++j){
        int nex=(1<<(j-1));
        for(int i=1;i<=n;++i){
            st[i][j]=max(st[i][j-1],st[i+nex][j-1]);
            if(st[i][j]==st[i+nex][j-1]) id[i][j]=id[i+nex][j-1];
            else id[i][j]=id[i][j-1];
        }
    }
    return;
}

inline int checkmx(const int l,const int r){
    const int k=lo[r-l+1];
    const int sum=max(st[l][k],st[r-(1<<k)+1][k]);
    if(sum==st[r-(1<<k)+1][k]) return id[r-(1<<k)+1][k];
    return id[l][k];
}

void find(int l,int r,int x){
    int left=r+1,r=x+;
    return;
}

signed main(){
    freopen("query3.in","r",stdin);
    freopen("query.out","w",stdout);
    n=read();
    for(int i=2;i<=n;++i){
        lo[i]=lo[i/2]+1;
    }
    for(int i=1;i<=n;++i){
        a[i]=read();
        b[i]=b[i-1]+a[i];
    }
    RMQ();
    q=read();
    while(q--){
        int l=read();
        int r=read();
        unsigned int out=0;
        int lq=1,rq=checkmx(l,r);
        out^=b[rq];
        //cout<<lq<<" "<<rq<<"\n";
        for(unsigned int i=2;i<=n;++i){
            while(rq<i)rq++;
            if(rq-lq+1>r)lq++;
            while(1){
                int ll=lq,lr=rq;
                while(lq<i&&rq-lq+1>l&&a[lq]<=0)++lq;
                while(rq<n&&rq-lq+1<r&&a[rq+1]>=0)++rq;
                while(lq<i&&rq-lq+1==r&&rq<n&&a[rq+1]>=a[lq]){++lq;++rq;}
                find(lq,rq,i);
                if(ll==lq&&lr==rq) break;
            }
            out^=1ull*i*(b[rq]-b[lq-1]);
            //cout<<lq<<" "<<rq<<"\n";
        }
        cout<<out<<"\n";
    }
    return 0;
}
