#include<cstdio>
#include<algorithm>
using namespace std;

const int maxn=1e5+5;
int n;
long long m,ans;

struct candy{
    int x,y,i,sum;
    inline void input(int ii){scanf("%d%d",&x,&y); sum=x+y; i=ii;}
    inline bool operator<(candy o) {
        if(sum==o.sum) return x<o.x;
        return sum<o.sum;
    }
} c[maxn];

inline bool cmp1(candy a,candy b){
    if(a.x==b.x) return a.y<b.y;
    return a.x<b.x;
}

int p;

int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d%lld",&n,&m);
    for(int i=0;i<n;i++) c[i].input(i);
    sort(c,c+n);
    p=c[0].i;

    sort(c,c+n,cmp1);
    for(int i=0;i<n;i++)
        if(c[i].i==p) {p=i; break;}
    long long t,s;

    t=(m/c[p].sum)<<1,s=m%c[p].sum;

    for(int i=0;i<n;i++){
        if(s<c[i].x){
            if(t<ans) break;
            ans=t;
            t-=2,s+=c[p].sum;
        }
        s-=c[i].x,t++;
    }

    printf("%lld",ans);

    return 0;
}