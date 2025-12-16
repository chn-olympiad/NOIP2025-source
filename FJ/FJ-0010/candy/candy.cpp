#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1000010;
ll read(){
    ll x=0,y=1;
    char c=getchar();
    while(c<'0'||c>'9'){
        if(c=='-') y=-y;
        c=getchar();
    }
    while('0'<=c&&c<='9'){
        x=(x<<1)+(x<<3)+(c^48);ll read(){
    ll x=0,y=1;
    char c=getchar();
    while(c<'0'||c>'9'){
        if(c=='-') y=-y;
        c=getchar();
    }
    while('0'<=c&&c<='9'){
        x=(x<<1)+(x<<3)+(c^48);
        c=getchar();
    }
    return x*y;
}
void write(ll x){
    if(x<0) putchar('-'),x=-x;
    if(x>9) write(x/10);
    putchar('0'+x%10);
}
        c=getchar();
    }
    return x*y;
}
void write(ll x){
    if(x<0) putchar('-'),x=-x;
    if(x>9) write(x/10);
    putchar('0'+x%10);
}

ll n,m;
struct node{
    ll x,y,id;
}a[N];

ll Min,pos;
ll sum,num;
ll ans;

void calc(){
    if(sum>m) return ;
    ll x=m-sum;
    ll y=x/(a[pos].x+a[pos].y);
    x%=(a[pos].x+a[pos].y);
    ans=max(ans,num+2*y+(x>=a[pos].x));
}

int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    n=read(),m=read();
    Min=0x3f3f3f3f3f3f3f3f,pos=0;
    for(int i=1;i<=n;i++){
        a[i].x=read(),a[i].y=read();
        a[i].id=i;
        if(a[i].x+a[i].y<Min) Min=a[i].x+a[i].y,pos=i;
    }
    sort(a+1,a+n+1,[&](node x,node y)->bool{return x.x<y.x;});
    for(int i=1;i<=n;i++) if(a[i].id==pos){pos=i;break;}
    calc();
    for(int i=1;i<=n;i++){
        if(a[i].id!=pos){
            sum+=a[i].x,num++;
            calc();
        }
    }
    write(ans),putchar('\n');
    return 0;
}