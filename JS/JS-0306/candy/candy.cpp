#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
const int N=1e5+20;
int n;
LL m;
LL a[N];
LL b[N];
int id;
LL u=2*1e18+20;
int cnt;
LL f[N];
LL res1,res2,res3,res4;
void solve1(){
    LL tp=m;
    if(a[id]<=tp){
        res1++;
        tp-=a[id];
    }
    if(f[1]<=tp){
        res1++;
        tp-=f[1];
    }
    for(int i=3;i<=cnt;i+=2){
        if(f[i]+f[i-1]<u){
            if(f[i]+f[i-1]<=tp){
                tp-=f[i]+f[i-1];
                res1+=2;
            }
            else return;
        }
        else break;
    }
    res1+=(tp/u)*2;
}
void solve2(){
    LL tp=m;
    if(a[id]<=tp){
        res2++;
        tp-=a[id];
    }
    for(int i=2;i<=cnt;i+=2){
        if(f[i]+f[i-1]<u){
            if(f[i]+f[i-1]<=tp){
                tp-=f[i]+f[i-1];
                res2+=2;
            }
            else return;
        }
        else break;
    }
    res2+=(tp/u)*2;
}
void solve3(){
    LL tp=m;
    if(f[1]<=tp){
        res3++;
        tp-=f[1];
    }
    for(int i=3;i<=cnt;i+=2){
        if(f[i]+f[i-1]<u){
            if(f[i]+f[i-1]<=tp){
                tp-=f[i]+f[i-1];
                res3+=2;
            }
            else return;
        }
        else break;
    }
    res3+=(tp/u)*2;
}
void solve4(){
    LL tp=m;
    for(int i=2;i<=cnt;i+=2){
        if(f[i]+f[i-1]<u){
            if(f[i]+f[i-1]<=tp){
                tp-=f[i]+f[i-1];
                res4+=2;
            }
            else return;
        }
        else break;
    }
    res4+=(tp/u)*2;
}
LL maxx(LL a,LL b,LL c,LL d){
    if(a<b) a=b;
    if(a<c) a=c;
    if(a<d) a=d;
    return a;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d%lld",&n,&m);
    for(int i=1;i<=n;i++){
        scanf("%lld%lld",&a[i],&b[i]);
        if(a[i]+b[i]<u){
            u=a[i]+b[i];
            id=i;
        }
    }
    if(n==1){
        LL res=m/u;
        res*=2;
        if(m%u>=a[1]){
            res++;
        }
        printf("%lld\n",res);
        return 0;
    }
    for(int i=1;i<=n;i++){
        if(i!=id) f[++cnt]=a[i];
    }
    sort(f+1,f+1+cnt);
    solve1();
    solve2();
    solve3();
    solve4();
    printf("%lld\n",maxx(res1,res2,res3,res4));
    return 0;
}
