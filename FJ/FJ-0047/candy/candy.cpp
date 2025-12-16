#include<bits/stdc++.h>
#define ll long long
using namespace std;

ll read(){
    ll x=0,f=1;char ch=getchar_unlocked();
    while(ch<'0'||'9'<ch){ch=getchar_unlocked();if(ch=='-')f=-1;}
    while('0'<=ch&&ch<='9'){x=x*10+ch-'0';ch=getchar_unlocked();}
    return f*x;
}

const ll N = 1e5+5;
ll n,m,ans=0,les=0,sm;
struct Node{
    ll x,y;
}a[N];

void cmax(ll&x,ll y){if(x<y)x=y;}

bool cmp1(Node a,Node b){return a.x+a.y==b.x+b.y?a.x<b.x:a.x+a.y<b.x+b.y;}
bool cmp2(Node a,Node b){return a.x<b.x;}

int main(){
    freopen("candy.in","r",stdin);freopen("candy.out","w",stdout);
    n=read(),m=read();
    for(int i=1;i<=n;i++){
        a[i].x=read();
        a[i].y=read();
    }
    sort(a+1,a+1+n,cmp1);sm=a[1].x+a[1].y;
    sort(a+1,a+1+n,cmp2);ans=m/(sm)*2;
    // for(int i=1;i<=n;i++){
    //     printf("%lld %lld\n",a[i].x,a[i].y);
    // }
    for(int i=1;i<=n;i++){
        if(m>=a[i].x){
            m-=a[i].x;
            cmax(ans,i+m/(sm)*2);
        }
    }
    printf("%lld",ans);
    return 0;
}