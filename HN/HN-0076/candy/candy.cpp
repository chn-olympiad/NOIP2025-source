#include<bits/stdc++.h>
#define maxn 2000006
#define int long long
#define pii std::pair<int,int>
#define fi first
#define sc second
int n,m,a[maxn],b[maxn],s[maxn],c[maxn],d[maxn],p = 1,ans;
bool tp[maxn];
std::priority_queue<pii,std::vector<pii>,std::greater<pii> >q;
inline bool cmp(int&x,int&y){return a[x]+b[x]<a[y]+b[y];}
inline int read()
{
    int x = 0,f = 1;char ch = getchar();
    while(ch<'0'||ch>'9')f = ch == '-'?-f:f,ch = getchar();
    while(ch>='0'&&ch<='9')x = (x<<3)+(x<<1)+(ch^'0'),ch = getchar();
    return x*f;
}
inline void write(int x)
{
    if(x<0)putchar('-'),x = -x;
    static char sta[30];int top = 0;
    do sta[top++] = x%10,x/=10;while(x);
    while(top)putchar(sta[--top]^'0');
}
// namespace tr
// {
//     #define ls ch[u][0]
//     #define rs ch[u][1]
//     const int S = 1979810*233+19;
//     int val[maxn],key[maxn],size[maxn],ch[maxn][2],cnt,s = 1;
//     inline void getrand(){return s*=S;}
//     inline void updata(int u){size[u] = size[ls]+size[rs]+1;}
//     inline void rorate(int&u,bool t)
//     {
//         int v = ch[u][t];
//         ch[u][t] = ch[v][!t],ch[v][!t] = u;
//         updata(u),updata(v),u = v;
//     }
//     inline void insert(int&u,int v)
//     {
//         if(!u)
//         {
//             u = ++cnt,size[u] = 1;
//             key[u] = getrand(),val[u] = v;
//             return;
//         }
//         if(v<=val[u])insert(ls,v),key[ls]<key[u]?rorate(u,0):void();
//         else insert(rs,v),key[rs]<key[u]?rorate(u,1):void();
//     }
//     inline void erase(int&u,int v)
//     {
//         if(val[u] == v)
//         {
//             if(!ls||!rs)return u = ls|rs,void();
//             if(key[ls]<key[rs])rorate(u,0),erase(ls,v);
//             else rorate(u,1),erase(ls,v);
//         }
//         if(v<val[u])erase(ls,v);
//         else erase(rs,v);
//     }
// }
inline int calc(int x)
{
    int ret = x/c[p*2]*(p*2);x%=c[p*2];
    ret+=std::upper_bound(c+1,c+1+(p*2),x)-c-1;

    return ret;
}
signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    n = read(),m = read();
    for(int i = 1;i<=n;++i)a[i] = read(),b[i] = read(),s[i] = i;
    std::sort(s+1,s+1+n,cmp);
    while(p<n&&a[s[p+1]]+b[s[p+1]] == a[s[p]]+b[s[p]])++p;
    //printf("%d\n",p);
    //for(int i = 1;i<=n;++i)printf("%d ",s[i]);putchar('\n');
    for(int i = 1;i<=p;++i)q.push(pii(a[s[i]],s[i]));
    pii u;
    for(int i = 1;i<=(p<<1);++i)
    {
        u = q.top(),q.pop(),c[i] = u.fi;
        if(tp[u.sc])q.push(pii(a[u.sc],u.sc));
        else q.push(pii(b[u.sc],u.sc));
        tp[u.sc]^=1,c[i]+=c[i-1];
    }
    while(!q.empty())q.pop();
    for(int i = p+1;i<=n;++i)q.push(pii(a[s[i]],s[i]));
    for(int i = 1;i<=(n-p<<1);++i)
    {
        u = q.top(),q.pop(),d[i] = u.fi;
        if(tp[u.sc])q.push(pii(a[u.sc],u.sc));
        else q.push(pii(b[u.sc],u.sc));
        tp[u.sc]^=1,d[i]+=d[i-1];
    }
    //for(int i = 1;i<=p*2;++i)printf("%d ",c[i]);putchar('\n');
    //for(int i = 1;i<=(n-p)*2;++i)printf("%d ",d[i]);putchar('\n');
    for(int i = 0;i<=(n-p<<1)&&d[i]<=m;++i)
        ans = std::max(ans,calc(m-d[i])+i);
    write(ans);
    return 0;
}
