#include<bits/stdc++.h>
#define int long long
#define N 100005
using namespace std;
inline int read(){
    int x=0,f=1;
    char ch=getchar();
    while(ch>'9'||ch<'0'){
        if(ch=='-')f=-1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9'){
        x=(x<<1)+(x<<3)+(ch^48);
        ch=getchar();
    }
    return x*f;
}
inline void print(int x){
    if(x<0){
        putchar('-');
        print(-x);
        return;
    }
    if(x>9)print(x/10);
    putchar(x%10+48);
}
struct candy{
    int x,y;
}a[N];
int n,m,ans;
bool cmp(candy p,candy q){
    return p.x<q.x;
}
signed main(){
    freopen("candy.in","r",stdin);
    freopem("candy.out","w",stdout);
    n=read();m=read();
    for(int i=1;i<=n;i++)a[i].x=read(),a[i].y=read();
    int t=1;
    sort(a+1,a+1+n,cmp);
    for(int i=1;i<=n;i++){
        if(a[i].x+a[i].y<a[t].x+a[t].y)t=i;
    }
    int tot=1;
    int v=m/(a[t].x+a[t].y);
    m-=(a[t].x+a[t].y)*v;
    v*=2;
    if(m>=a[t].x)m-=a[t].x,v++;
    ans=v;
    while(v&&tot<=n){
        if(m>=a[tot].x)m-=a[tot].x,ans++,tot++;
        else if((v&1?a[t].x:a[t].y)>a[tot].x)m+=(v&1?a[t].x:a[t].y)-a[tot].x,v--,tot++;
        else if(v>=2&&a[t].x+a[t].y>a[tot].x+a[tot+1].x)m+=a[t].x+a[t].y-a[tot].x-a[tot+1].x,tot+=2,v-=2;
        else break;
    }
    cout<<ans;
    return 0;
}