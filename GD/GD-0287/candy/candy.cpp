#include<bits/stdc++.h>
using namespace std;
#define LL long long
const LL MAXN=1e5+5;
template<typename T>inline void read(T &x){
    bool f=1;x=0;char ch=getchar();
    while(ch>'9'||ch<'0'){if(ch=='-')f=!f;ch=getchar();}
    while(ch>='0'&&ch<='9'){x=(x<<1)+(x<<3)+(ch^48);ch=getchar();}
    x=(f?x:-x);return ;
}
template<typename T>inline void write(T x){
    if(x<0)putchar('-'),x=-x;
    if(x>9)write(x/10);
    putchar(x%10+'0');return ;
}
LL n,m;
struct node{
    LL x,y,num;
    bool operator <(const node &t)const{
        return x<t.x;
    }
}a[MAXN];
LL sum[MAXN];
LL find(LL now){
    LL l=1,r=n,pos=0;
    while(l<=r){
        LL mid=(l+r)>>1;
        if(sum[mid]<=now){
            l=mid+1;
            pos=mid;
        }else{
            r=mid-1;
        }
    }
    return pos;
}
LL getans(LL k,LL i){
    LL now=m;
    now=now-(a[i].x+a[i].y)*k;
    LL cnt=k*2;
    cnt+=find(now);
    return cnt;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    read(n);read(m);
    for(LL i=1;i<=n;i++){
        read(a[i].x);read(a[i].y);a[i].num=i;
    }
    sort(a+1,a+n+1);
    for(LL i=1;i<=n;i++){
        sum[i]=sum[i-1]+a[i].x;
    }
    LL ans=0;
    for(LL i=1;i<=n;i++){
        LL k=m/(a[i].x+a[i].y);
        if(k==0)continue;
        // for(LL j=1;j<=k;j++){
        //     LL now=m;
        //     now=now-(a[i].x+a[i].y)*j;
        //     LL cnt=j*2;
        //     cnt+=find(now);
        //     ans=max(ans,cnt);
        // }
        LL l=1,r=k;
        while(r-l>1){
            LL mid=(l+r)>>1;
            LL midl=mid-1,midr=mid+1;
            LL lk=getans(midl,i),rk=getans(midr,i);
            if(lk>=rk){
                r=mid;
            }else{
                l=mid;
            }
        }
        ans=max(ans,getans(l,i));
        ans=max(ans,getans(r,i));
        ans=max(ans,getans(max(0ll,l-1),i));
        ans=max(ans,getans(min(k,r+1),i));
    }
    ans=max(ans,find(m));
    write(ans);
}