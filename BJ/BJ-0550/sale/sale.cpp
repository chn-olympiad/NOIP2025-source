#include<bits/stdc++.h>
using namespace std;
int n,m,cnt;
struct p{int v,w;} a[1005];
bool cmp(p x,p y){return x.v*y.w > y.v*x.w;}

void dfs(int p)
{
    //cout << p << " ";
    if(p > n)
    {
       for(int i = 1;i <= n;i++)
       sort(a+1,a+n+1,cmp);
       int last1 = -1,last2 = -1;
       for(int i = 1;i <= n;i++)
       {
           if(m < a[i].w) break;
           m -= a[i].w;
           if(m == 1) last1 = i;
           if(m == 0) last2 = i;
       }
       if(last1 == -1 || last2 == -1) cnt++;
       else
       {
           int flag = 1;
           for(int i = last2;i <= n;i++)
           {
               if(a[i].w == 2 && a[last1].v+a[last2].v < a[i].v)
               {
                   flag = 0;
                   break;
               }
           }
           cnt += flag;
           return;
       }
       a[p].w = 1;
       dfs(p+1);
       a[p].w = 2;
       dfs(p+1);
    }
}

int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    cin >> c >> t;
    while(t--)
    {
        cnt = 0;
        cin >> n >> m;
        for(int i = 1;i <= n;i++) cin >> a[i].v;
        dfs(1);
        cout << cnt << endl;
    }
    return 0;
}
