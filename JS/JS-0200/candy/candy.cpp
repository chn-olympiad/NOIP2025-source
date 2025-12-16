#include <bits/stdc++.h>
using namespace std;
//#define int long long
typedef long long ll;
const int N = 1e5+5;
#define pi pair<ll,ll>
ll re(){
    ll x = 0,t = 1;
    char ch = getchar();
    while(ch < '0' || ch > '9'){
        if(ch=='-')t=-t;
        ch = getchar();
    }
    while(ch >= '0'&& ch <= '9'){
        x = x*10+ch-'0';
        ch = getchar();
    }
    return x*t;
}
ll n,mn;
ll wn[N],xl[N],yl[N];
ll dfs(ll i,ll sum,ll m,ll bn){
    //printf("%lld candy buy %lld ge\n",i,bn);
    if(i==n || m <= 0){
        //printf("nowm:%lld sum:%lld\n",m,sum+bn);
        return sum+bn;
    }
    
    
    if(i!=0){
        sum += bn;
    }
    ll ans = sum;
    ll nd = 0 ;
    //printf("nowm:%lld sum:%lld\n",m,sum);
    for(int j = 0;j<=m;j++){
        if(j % 2==0){
            nd =(xl[i+1]+yl[i+1])*j/2;
            if(m < nd)break;
        }else{
            nd =(xl[i+1]+yl[i+1])*(j-1)/2+xl[i+1];
            if(m < nd)break;
        }
        ans = max(dfs(i+1,sum,m-nd,j),ans);
    }
    return ans;
}


signed main(){

    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    memset(wn,-1,sizeof(wn));
    n = re(),mn = re();
    bool sa = true;
    ll minn = LLONG_MAX;
    for(int i = 1;i <= n;++i){
        ll x = re(),y = re();
        if(x!=y)sa = false;
        minn = min(minn,x);
        xl[i] = x;
        yl[i] = y;
        for(int i = 1;i <= n;i++){
            ll nd = 0;
            if(i%2==0)nd=(x+y)*i/2;
            else nd = (x+y)*(i-1)/2 + x;
            if(wn[i] < 0)wn[i] = nd;
            else  wn[i] = min(nd,wn[i]);
        }
    }
    if(sa){
        //now all the xi=yi
        ll ans = mn/minn;
        printf("%lld\n",ans);
    }else if(n <= 20){
        printf("%lld\n", dfs(0,0,mn,0));
    }else{
        ll ans = 0;
        while(mn){
            auto p = upper_bound(wn+1,wn+1+n,mn);
            auto val = *(p-1);
            if(!val)break;
            ans += p-wn-1;
            mn-=val;
        }
        printf("%lld\n",ans);
    }
    

    return 0;
}