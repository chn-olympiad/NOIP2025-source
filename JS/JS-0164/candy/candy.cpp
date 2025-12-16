#include<bits/stdc++.h>
#define ll long long
using namespace std;
inline ll read(){
    ll x=0, f=1;
    char c=getchar();
    while(c<'0'||'9'<c){
        if(c=='-') f=-1;
        c=getchar();
    }
    while('0'<=c&&c<='9'){
        x=x*10+c-'0';
        c=getchar();
    }
    return x*f;
}
inline void write(ll x){
    if(x==0){
        putchar('0');
        putchar('\n');
        return;
    }
    if(x<0){
        putchar('-');
        x=-x;
    }
    int cnt=0;
    char F[200];
    while(x>0){
        F[cnt++]=x%10+'0';
        x/=10;
    }
    while(cnt>0){
        putchar(F[--cnt]);
    }
    putchar('\n');
    return;
}
struct st{
    ll x, y;
}p[100050];
ll n, m, x, mx=1e9, my=1e9, sum, ans, k;
priority_queue<ll,vector<ll>,greater<ll> > q;
bool cmp(st a, st b){
    return a.x<b.x;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    n=read();
    m=read();
    for(int i=1;i<=n;i++){
        p[i].x=read();
        p[i].y=read();
        if(p[i].x+p[i].y<mx+my){
            mx=p[i].x;
            my=p[i].y;
        }
    }
    sort(p+1,p+n+1,cmp);
    for(int i=1;i<=n;i++){
        if(x==0) x=p[i].x;
        else{
            if(x+p[i].x<mx+my){
                sum+=x+p[i].x;
                ans+=2;
                x=0;
            }
            else break;
        }
    }
    k=(m-sum)/(mx+my);
    if(x>0&&x<=m-sum-(mx+my)*k) ans++;
    write(ans+(k<<1));
    return 0;
}
