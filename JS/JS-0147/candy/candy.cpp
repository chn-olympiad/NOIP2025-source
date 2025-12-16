#include<bits/stdc++.h>
using namespace std;
struct node{
    long long x,y,id;
} a[100005],b[100005],c[100005];
long long n,m,v[100005];
bool cmp(node x,node y){
    if((x.x+x.y)==(y.x+y.y)){
        return x.x<y.x;
    }
    return ((x.x+x.y)<(y.x+y.y));
}
bool cmp1(node x,node y){
    return x.x<y.x;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld%lld",&n,&m);
    for(int i=1;i<=n;i++){
        scanf("%lld%lld",&a[i].x,&a[i].y);
        a[i].id=b[i].id=i;
        b[i].x=a[i].x;
        b[i].y=a[i].y;
    }
    long long tmp=0;
    sort(a+1,a+1+n,cmp);
    sort(b+1,b+1+n,cmp1);
    for(int i=1;i<n;i+=2){
        if(m>=b[i].x+b[i+1].x&&b[i].x+b[i+1].x<=a[1].x+a[1].y){
            tmp+=2;
            v[b[i].id]=v[b[i+1].id]=1;
            m-=b[i].x;
            m-=b[i+1].x;
        }
    }
    if(b[n].x<a[1].y&&v[b[n].id]==0){
        tmp++;
        v[b[n].id]=1;
        m-=b[n].x;

    }
    for(int i=1;i<=n;i++){
        if(m>=a[i].x+a[i].y){
            tmp+=m/(a[i].x+a[i].y)*2;
            m%=(a[i].x+a[i].y);
        }
    }
    for(int i=1;i<=n;i++){
        if(v[a[i].id]){
            c[a[i].id].x=a[i].y;
            c[a[i].id].id=a[i].id;
        }
        else{
            c[a[i].id].x=a[i].x;
            c[a[i].id].id=a[i].id;
        }
    }
    if(m){
        sort(c+1,c+1+n,cmp1);
        for(int i=1;i<=n;i++){
            if(m>=c[i].x){
                m-=c[i].x;
                v[c[i].id]++;
                v[c[i].id]%=2;
                tmp++;
            }
        }
    }
    printf("%lld",tmp);
    return 0;
}
/*why
i cant use Chinese
so
i will use pinyin(if i don't know how to express myself clearly in English)
(I'm not good at English)

it's my first time to take part in NOIP
I'm so excited
but
I'm too weak
I even can't finish T1
maybe I don't have talent for OI?
idk
hh

(to 10:00)
i think i should use dp
but idk how to use
maybe it's just tanxing?
but the candy6.ans is 83,my ans is 82
except the candy6,the rest are all right
why?
i can't understand

(upd 10:20)
i think i should use dfs to look out the cause of it
it's not the wrong of code
so it must be the wrong of the way
maybe they use random so I can AC the others except the sixth?
i have an idea(wo you yi ji)
i can use priority_queue to get the least one and then add it to the ans
ok,let's have a try

(10:36)
unlucky
why use priority WA?
oh I'm so stupid
I forget to pop(bushi)
but WA again(<__>)

(10:45)
i must go to finish(pian fen) the other problems now
bye
hopefully they use random instead of making by coding
*/
