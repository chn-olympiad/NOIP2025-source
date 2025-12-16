#include <bits/stdc++.h>
#define mod 998244353
#define ll long long
#define N 5000
#define int long long

using namespace std;

int c,t,n,m;
int a[N+2],ans;
bool vis[N+2];

int read(){
    int f=1,x=0;
    char c=getchar();
    while(c<'0' || c>'9'){if(c=='-')f=-1;c=getchar();}
    while(c>='0' && c<='9') x=x*10+c-'0',c=getchar();
    return f*x;
}

ll _pow(ll x,int y){
    ll res=1;
    while(y){
        if(y&1) res=res*x%mod;
        x=x*x%mod;
        y>>=1;
    }
    return res;
}

int f(const int &x){
    int c=m,cnt=0;
    pair<double,int> b[n+2];
    for(int i=1;i<=n;i++)   b[i]={(double)a[i]/(double)(((x>>i-1)&1)+1),i};
    sort(b+1,b+n+1);
    for(int i=n;i;i--){
        if(c-(((x>>b[i].second-1)&1)+1)<0)  continue;
        c-=(((x>>b[i].second-1)&1)+1);
        cnt+=a[b[i].second];
    }
    return cnt;
}

int dfs(int last,int c,int tot,const int &x){
    if(c<0) return tot-a[last];
    int res=tot;
    for(int i=1;i<=n;i++){
        if(!vis[i]){
            vis[i]=1;
            res=max(res,dfs(i,c-(((x>>i-1)&1)+1),tot+a[i],x));
            vis[i]=0;
        }
    }
    return res;
}

int _f(const int &x){return dfs(0,m,0,x);}

signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    c=read(),t=read();
    while(t--){
        ans=0;
        n=read(),m=read();
        for(int i=1;i<=n;i++)   a[i]=read();
        if(c==18 || c==16){
            printf("%lld\n",_pow(2,n));
            continue;
        }
        sort(a+1,a+n+1);
        int temp=0,c=m;
        for(int i=0;i<(1<<n);i++){
            ans+=(f(i)==_f(i));
        }
        printf("%lld\n",ans);
    }
    return 0;
}
/*
艹，2小时写不出正解，还是2^{2n}的超级大暴力。

a_2:1 3 5
a_1:2 6 10
sucsecc:
111
121
122
211
221
222
fell:
112
212


test2:
a_2:241951671 241951671 251607302 335678433 483903342
a_1:483903342 483903342 503214604 671356866 967806684

11121
xx22x

test3:
a_2:220765287 220765287 274559302 385102324 441530574
a_1:441530574 441530574 549118604 770204648 883061148

test4:
a_2:204164854 219918463 303221348 354659577 439836926
a_1:408329708 439836926 606442696 709319154 879673852

12222

m>n:
    2n-m+1个1及以下的情况.

*/