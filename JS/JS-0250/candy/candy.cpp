#include<bits/stdc++.h>
using namespace std;
template<typename T>
inline bool chmax(T &a,const T &b){return a<b?a=b,true:false;}
template<typename T>
inline bool chmin(T &a,const T &b){return a>b?a=b,true:false;}
typedef long long ll;
int n;
ll m,t1=0,ans=0,t0=0,tc=0;
struct t{
    int x,y;
}can[100005]={};
bool cmp(t a,t b){return a.x<b.x;}
bool cmp2(t a,t b){return (a.x+a.y)<(b.x+b.y);}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d%lld",&n,&m);
    for(int i=1,x1,y1;i<=n;i++){
        scanf("%d%d",&x1,&y1);
        can[i].x=x1,can[i].y=y1;
    }
    sort(can+1,can+n+1,cmp2);
    int p=can[1].x,q=can[1].y;
    sort(can+1,can+n+1,cmp);
    for(int i=1;i<=n;i++){
        int x=can[i].x;
        if(m>=x){
            t0++;
            m-=x;
        }else{
            break;
        }
    }
    t1=(m/(p+q))*2;
    m%=(p+q);
    for(int i=t0;i>=1;i--){
        m+=can[i].x;
        t1+=(m/(p+q))*2;
        m%=(p+q);
        chmax(ans,(i-1+t1));
    }
    printf("%lld\n",ans);
    return 0;
}