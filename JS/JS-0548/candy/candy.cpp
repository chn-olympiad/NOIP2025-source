#include<bits/stdc++.h>
using namespace std;
namespace heaham{
    struct h_instream{
        template<typename classT>
        inline h_instream operator>>(classT &e)const{
            e=0;
            classT c=0,f=1;
            while(c<'0'||c>'9'){
                if(c=='-') f=-1;
                c=getchar();
            }
            while(c>='0'&&c<='9'){
                e=e*10+c-'0';
                c=getchar();
            }
            return e=e*f,(*this);
        }
    }hin;
}
using namespace heaham;
struct node{
    int x,y,now,sum;
}a[100005];
bool cmpnow(node q,node w){
    return q.now<w.now;
}
bool cmpsum(node q,node w){
    return q.sum<w.sum;
}
long long ans=0,n,m,i,vis=1;
void pai(){
    vis=1;
    for(i=2;i<=n;i++){
        if(a[i].now<a[vis].now){
            swap(a[i],a[vis]);
            vis=i;
         }
        if(a[i].now==a[vis].now){
            if(a[i].y<a[vis].y) swap(a[i],a[vis]);
            else break;
        }
        if(a[i].now>a[vis].now) break;
    }
    return;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    hin>>n>>m;
    bool point=1;
    for(int i=1;i<=n;i++){
        hin>>a[i].x>>a[i].y;
        a[i].now=a[i].x;
        a[i].sum=a[i].x+a[i].y;
        if(a[i].x!=a[i].y) point=0;
    }
    if(point==1){
        sort(a+1,a+n+1,cmpnow);
        while(m>=a[1].now){
            m-=a[1].now;
            ans++;
        }
    }
    else{
        sort(a+1,a+n+1,cmpsum);
        while(m>=a[1].sum){
            m-=a[1].sum;
            ans+=2;
        }
        sort(a+1,a+n+1,cmpnow);
        while(m>=a[1].now){
            m-=a[1].now;
            ans++;
            if(a[1].x!=a[1].y) swap(a[1].x,a[1].y);
            a[1].now=a[1].x;
            if(a[1].now>=a[2].now) pai();
        }
    }
    printf("%lld",ans);
    return 0;
}
//40pts
