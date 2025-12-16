#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define N_ 100005
#define M_
#define P pair<ll,ll>
const ll inf = 1e12;
void read(ll& x)
{
    char ch=getchar();ll f=1;x=0;
    while(ch<'0'||ch>'9'){
        if(ch=='-')f=-1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9'){
        x=x*10+ch-48;
        ch=getchar();
    }
    x=x*f;
}
struct node{
    ll x,y,w,id;
}t[N_];
ll N,M,ans,sum,cnt,H[20];
priority_queue<ll> q;
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    read(N);read(M);
    for(int i=1;i<=N;i++)read(t[i].x),read(t[i].y),t[i].w=t[i].x+t[i].y,t[i].id=i;
    sort(t+1,t+1+N,[](node a,node b){
        if(a.w==b.w)return a.x<b.x;
        return a.w<b.w;
    });
    ll sum=t[1].w,x=t[1].x,y=t[1].y;
    t[1].x=t[1].y=t[1].w=inf;
    sort(t+1,t+1+N,[](node a,node b){return a.x<b.x;});
    int i;
    for(i=1;i<N;i+=2)
    {
        if(t[i].x+t[i+1].x<sum)ans+=2,M=M-t[i].x-t[i+1].x;
        else break;
    }
    ans=ans+M*1ll/sum*2;M%=sum;
    H[++cnt]=x;
    if(i<N)H[++cnt]=t[i].x;
    if(i+1<N)H[++cnt]=t[i+1].x;
    for(int i=1;i<=cnt;i++)
    if(M>=H[i])ans++,M-=H[i];
    cout<<ans;
    return 0;
}
//exp(-delit/t)*RAND_MAX <rand()