#include<bits/stdc++.h>
#define inf 1e9
#define ll long long
using namespace std;
template<typename T> inline void read(T &x){x=0;int f=1;char c=getchar();while(c<'0'||c>'9'){if(c=='-')f*=-1;c=getchar();}while(c>='0'&&c<='9')x=(x<<1)+(x<<3)+(c^48),c=getchar();x*=f;}
template<typename T> inline void write(T x){if(x>9)write(x/10);putchar(x%10+'0');}
const int N=1e5+10;
int n,x[N],y[N];
ll m,ans;
vector<ll> res;
struct node{
    double v;int c;
    bool operator < (const node &b)const{return v==b.v?c>b.c:v<b.v;}
    bool operator > (const node &b)const{return v==b.v?c<b.c:v>b.v;}
};
priority_queue<node,vector<node>,greater<node> > Q;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    read(n),read(m);double flag=0;
    for(int i=1;i<=n;++i)read(x[i]),read(y[i]),Q.push((node){x[i],1}),Q.push((node){(1.0*x[i]+y[i])/2,inf});
    while(Q.size()){
        double v=Q.top().v;
        ll c=Q.top().c;ll tmp=m/v;
        c=min(c,tmp);
        if(!c)break;
        if(Q.top().c==inf){if(c&1)--c;if(c)flag=v;}
        else res.push_back(v);
        m-=v*c,ans+=c,Q.pop();
        // cout<<"?"<<v<<" "<<c<<" "<<m<<"\n";
    }
    // cout<<"!"<<m<<"\n";
    if(!flag){
        for(int i=1;i<=n;++i)flag=min(flag,(1.0*x[i]+y[i])/2);
    }
    for(int i=(int)res.size()-1;~i;--i)
        if(res[i]+m>=2*flag)++ans,m=m+res[i]-2*flag;
        else break;
    write(ans),putchar('\n');
    return 0;
}