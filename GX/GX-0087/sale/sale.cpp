/*NOIP 2025 T2 sale.cpp*/
#include <bits/stdc++.h>
#define back_to_b 0
#define MAXN 1010
#define MOD 998244353
#define xthbit(x,th) (((x)>>th)&1)
#define int long long
using namespace std;
int re(){
    int x=0; char ch=getchar();
    while(ch<'0'||ch>'9') ch=getchar();
    while(ch>='0'&&ch<='9') x=(x<<1)+(x<<3)+(ch-'0'),ch=getchar();
    return x;
}
int c,t,n,m;
int cnt;
typedef struct candy{
    int orig;
    int now;
    int num;
    bool operator < (const struct candy &can){
        int xjb_by2=((orig<<1)/now),xjb_by2_can=((can.orig<<1)/can.now);
        if(xjb_by2!=xjb_by2_can) return xjb_by2>xjb_by2_can;
        else if(orig!=can.orig) return orig>can.orig;
        else return num<can.num;
    }
} candy;
candy arr[MAXN];
candy arrr[MAXN];
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    c=re();t=re();
    if(c<=5){
    while(t--){
    /*point start*/
    n=re();m=re();
    for(int i=1;i<=n;i++){
        arr[i].num=i;
        arr[i].orig=re();
        arr[i].now=1;
    }

    cnt=0;
    if(n<=40){
    /*brute force*/
    for(int state=0;state<(1<<n);state++){
        //solve plan
        int true_max=0,plan=0;
        int m_tmp=m;
        for(int i=1;i<=n;i++) arrr[i]=arr[i];
        for(int i=1;i<=n;i++) arrr[i].now=xthbit(state,i-1)+1;
        sort(arrr+1,arrr+1+n);
        for(int i=1;i<=n;i++){
            if(m_tmp>=arrr[i].now){
                m_tmp-=arrr[i].now;
                plan+=arrr[i].orig;
            }
        }

        //solve true_max
        for(int buystate=0;buystate<(1<<n);buystate++){
            int tot_now=0,tot_yj=0;
            for(int i=1;i<=n;i++) tot_now+=xthbit(buystate,i-1)*arrr[i].now;
            if(tot_now>m) continue;
            for(int i=1;i<=n;i++) tot_yj+=xthbit(buystate,i-1)*arrr[i].orig;
            true_max=max(tot_yj,true_max);
        }
        if(true_max<=plan) cnt=(cnt+1)%MOD;
    }
    /*end brute force*/
    }
    cout<<cnt%MOD<<endl;
    /*point end*/
    }
    }
    return back_to_b;
}
