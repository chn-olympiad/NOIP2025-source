#include<bits/stdc++.h>
#define int long long 
#define ent putchar('\n')
#define sp putchar(' ')
#define pii pair<int,int>
#define dbg puts("----------------qaqqaqaqaqaq----------------")
using namespace std;
int read(){int x;scanf("%lld",&x);return x;}
void write(int x){printf("%lld",x);}
const int N=1e5+10,RN=1e5;
int n,m,cnt,sum,ans;
struct node{
    int x,y;
}a[N],b[N];
inline bool cmp1(const node& x,const node& y){return x.x+x.y<y.x+y.y;}
inline bool cmp2(const node& x,const node& y){return x.x<y.x;}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    n=read(),m=read();
    for(int i=1;i<=n;i++){
        int x=read(),y=read();
        a[i]={x,y};
    }
    sort(a+1,a+n+1,cmp1);
    for(int i=1;i<=n;i++){
        if(a[i].x*2<=a[1].x+a[1].y||i==1){
            b[++cnt]=a[i];
            sum+=a[i].x;
        }
    }
    if(sum<=m){
        if(cnt>=2) sort(b+2,b+cnt+1,cmp2);
        int tmp1=m,tmp2=m;
        int ans1=0,ans2=0;
        for(int i=2;i<=cnt;i++){
            ans1++;
            tmp1-=b[i].x;
        }
        for(int i=2;i<=cnt-1;i++){
            ans2++;
            tmp2-=b[i].x;
        }
        ans1+=tmp1/(b[1].x+b[1].y)*2;
        if(tmp1%(b[1].x+b[1].y)>=b[1].x) ans1++;
        ans2+=tmp2/(b[1].x+b[1].y)*2;
        if(tmp2%(b[1].x+b[1].y)>=b[1].x) ans2++;
        ans=max(ans1,ans2);
        write(ans),ent;
    }
    else{
        sort(b+1,b+cnt+1,cmp2);
        for(int i=1;i<=cnt;i++){
            if(m-b[i].x>=0){
                ans++;
                m-=b[i].x;
            }
        }
        write(ans),ent;
    }
    return 0;
}