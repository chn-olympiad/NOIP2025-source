#include<bits/stdc++.h>
using namespace std;
#define gc getchar_unlocked()
#define pc putchar
int re(){
    int x=0;
    char c=gc;
    while(c<'0'||c>'9')c=gc;
    while(c>='0'&&c<='9'){
        x=c-'0'+(x<<3)+(x<<1);
        c=gc;
    }
    return x;
}
typedef long long ll;
ll re2(){
    ll x=0;
    char c=gc;
    while(c<'0'||c>'9')c=gc;
    while(c>='0'&&c<='9'){
        x=c-'0'+(x<<3)+(x<<1);
        c=gc;
    }
    return x;
}
void wr(ll x){
    if(x>9)wr(x/10);
    pc(x%10+'0');
}
#define N 100010
int n;
ll m;
struct T{
    int x,y,s;
}st[N];
bool cmp(T a,T b){
    if(a.s^b.s)return a.s<b.s;
    return a.x<b.x;
}
bool cmp2(T a,T b){
    return a.x<b.x;
}
int f(int zt){
    if(zt%2)return st[0].y;
    return st[0].x;
}
void sol(){
    sort(st,st+n,cmp);
    ll cnt=m/st[0].s*2;
    int sy=m%st[0].s;
    int zt=cnt;
    if(sy>=st[0].s){
        sy-=st[0].s;
        cnt++;
        zt++;
    }
    sort(st+1,st+n,cmp2);
    int i;
    for(i=1;i<n;i++){
        if(st[i].x<=sy){
            sy-=st[i].x;
            cnt++;
        }
        else break;
    }
    for(;zt>0&&i<n;i++){
        if(st[i].x<=f(zt)){
            sy+=f(zt)-st[i].x;
            zt--;
        }
        else if(zt>=2&&i<n-1&&st[i].x+st[i+1].x<st[0].s){
            sy+=st[0].s-st[i].x-st[i+1].x;
            i++;
            zt-=2;
        }
        else break;
    }
    cnt+=sy/st[0].s*2;
    if(f(zt+1)<=sy%st[0].s){
        cnt++;
    }
    wr(cnt);
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio();
    cin.tie();
    cout.tie();
    n=re();
    m=re2();
    for(int i=0;i<n;i++){
        st[i].x=re();
        st[i].y=re();
        st[i].s=st[i].x+st[i].y;
    }
    sol();
    return 0;
}
