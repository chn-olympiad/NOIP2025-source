#include<bits/stdc++.h>
#define ll long long
#define inf 0x3f3f3f3f
#define INF 1e9
#define LLINF 1e18
#define ld long double
#define FILE1(x) freopen(x".in","r",stdin),freopen(x".out","w",stdout)
#define FILE2(x) freopen(x".in","r",stdin),freopen(x".ans","w",stdout)
#define FILE3(x) freopen(x".in","r",stdin)
#define N 100005
using namespace std;
ll read(){
    ll x=0,f=1,ch=getchar();
    for(;!isdigit(ch);ch=getchar()) f=(ch=='-')?-1:1;
    for(;isdigit(ch);ch=getchar()) x=(x<<3)+(x<<1)+(ch^48);
    return x*f;
}
int n,mn=INF+INF;ll m,tmp,ans1,ans2;
priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>q;
priority_queue<int>p;
bool sec[N];
struct node{
    int x,y;
    friend bool operator < (const node &a,const node &b){
        return a.x<b.x;
    }
}a[N];
int main(){
    FILE1("candy");
    n=read(),tmp=m=read();
    for(int i=1;i<=n;++i){
        int x=read(),y=read();
        a[i]=(node){x,y};
    }
    sort(a+1,a+n+1);
    for(int i=1;i<=n;++i) mn=min(mn,a[i].x+a[i].y);
    {
        m=tmp;
        for(int i=1;i<=n;++i) if(m>=a[i].x) ++ans1,m-=a[i].x;
    }
    {
        m=tmp;
        for(int i=1;i<=n;++i) if(2*a[i].x<=mn && m>=a[i].x && m-a[i].x>=mn) ++ans2,m-=a[i].x,sec[i]=true,p.push(a[i].x);
        ans2+=2ll*(m/mn),m%=mn;
        for(int i=1;i<=n;++i){
            int t=0;
            if(sec[i]) t=a[i].y;
            else t=a[i].x;
            q.push({t,i});
        }
        while(true){
            if(m<q.top().first) break;
            int t=q.top().first,x=q.top().second;q.pop();
            m-=t,++ans2,sec[x]^=1,p.push(t);
            if(sec[x]) q.push({a[x].y,x});
            else q.push({a[x].x,x});
        }
        while(!p.empty()){
            if(m+p.top()>=mn) ++ans2,m=m+p.top()-mn;
            p.pop();
        }
    }
    printf("%lld",max(ans1,ans2));
    return 0;
}