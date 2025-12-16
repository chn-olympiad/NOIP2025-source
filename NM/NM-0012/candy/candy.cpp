#include <bits/stdc++.h>
using namespace std;
#define int long long
void read(int &x){
    x=0;int t=1;char ch=getchar();
    while(ch<'0'||'9'<ch){
        if(ch=='-')t=-1;
        ch=getchar();
    }
    while(ch>='0'&&'9'>=ch){
        x=(x<<3)+(x<<1)+(ch-48);
        ch=getchar();
    }
    x=x*t;
}
const int N=1e5+5;
struct Candy{
    int x,y,s;
}a[N],b[N];
bool cmp_x(Candy x,Candy y){
    return x.x<y.x;
}
bool cmp_s(Candy x,Candy y){
    return x.s<y.s;
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n,m;
    read(n);read(m);
    for(int i=1;i<=n;i++){
        int x,y,s;
        read(x);read(y);
        s=x+y;
        a[i]={x,y,s};
        b[i]={x,y,s};
    }
    sort(a+1,a+1+n,cmp_x);
    sort(b+1,b+1+n,cmp_s);
    int ans=(m/b[1].s)*2;
    m-=ans/2*b[1].s;
    int cur=1;
    //printf("%lld\n",ans);
    for(int k=0;;k++){
        int tmpa=ans;
        ans-=2*(bool)k;
        m+=(bool)k*b[1].s;
        //int now=0;
        for(int i=cur;i<=n;cur=++i){
            //printf("%lld: %lld %lld %lld\n",i,a[i].x,m,ans);
            if(a[i].x<=m){
                m-=a[i].x;
                //now+=a[i].x;
                ans++;
            }else{
                //cur++;
                break;
            }
        }
        if(ans<tmpa){
            ans=tmpa;
            break;
        }
        if(cur>n){
            break;
        }
    }
    printf("%lld",ans);
}
