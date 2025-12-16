#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
struct candy{
    int x,y;
}a[N];
bool cmpA(candy p,candy q){
    return p.x<q.x;
}
bool cmpB(candy p,candy q){
    if(p.x+p.y!=q.x+q.y) return p.x+p.y<q.x+q.y;
    return p.x<q.x;
}
bool cmpC(candy p,candy q){
    return p.x>q.x;
}
int solve(int n,int m){
    sort(a+1,a+n+1,cmpB);
    int w=a[1].x+a[1].y,ans=0;
    if(n>1) sort(a+2,a+n+1,cmpC);
    int k=n;
    for(int i=n;i>=3;i-=2){
        if(a[i].x+a[i-1].x<w){
            if(m>=a[i].x+a[i-1].x){m-=a[i].x+a[i-1].x;ans+=2;}
            else{k=i;break;}
        }else{k=i;break;}
    }
    ans+=m/w*2;
    m%=w;
    sort(a+1,a+k+1,cmpA);
    for(int i=1;i<=k;++i){
        if(m>=a[i].x){
            ans++;
            m-=a[i].x;
        }else break;
    }
    return ans;
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n,m;
    scanf("%lld%lld",&n,&m);
    for(int i=1;i<=n;++i){
        scanf("%lld%lld",&a[i].x,&a[i].y);
    }
    int ans1=solve(n,m);
    sort(a+1,a+n+1,cmpB);
    int num=a[1].x;
    swap(a[1].x,a[1].y);
    int ans2=solve(n,m-num)+1;
    printf("%lld",max(ans1,ans2));
    return 0;
}
