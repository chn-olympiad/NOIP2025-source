#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const int N = 8005;
int T;
int n,m;
int p[N];
set<int> son[N],ison[N],ye;
int num[N];
bool vis[N];
int h[N];
void dfs(int dep,int now_pa,int now)
{
    if(now == 1) return;
    //son[now_pa].insert(x);
    int cnt = 0;
    for(int x : ison[now_pa])
    {
        cnt = max(cnt,num[x]);
    }
    num[now_pa] = cnt + 1;
    //vis[now] = true;
    dfs(dep + 1,p[now_pa],now_pa);
}
void dfs2(int dep,int s)
{
    h[s] = dep;
    for(int v : son[s])
        dfs2(dep + 1,v);
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%d",&T);
    while(T--)
    {
        for(int i = 1;i <= n;++i)
            son[i].clear();
        ye.clear();
        memset(h,0,sizeof(h));
        scanf("%d %d",&n,&m);
        for(int i = 2;i <= n;++i)
        {
            scanf("%d",p + i);
            son[p[i]].insert(i);
            ison[p[i]].insert(i);
        }
        dfs2(0,1);
        //for(int i = 1;i <= n;++i) cout << h[i] << " ";
       // cout << endl;
        if(m == 2)
        {
            for(int i = 2;i <= n;++i)
                if(son[i].size() == 0)
                    ye.insert(i);
            int cnt2 = 0,id[N];
            for(int i = 1;i <= n;++i)
                if(h[i] == 1)
                    cnt2++,id[cnt2] = i;
            long long ans2 = 0;
            if(cnt2 == 1) ans2 = ye.size() * 2 + 4;
            else
            {
                int maxn = 0;
                for(int i = 1;i <= cnt2;++i){
                    ans2 = ans2 + son[id[i]].size() + 1;maxn = max(maxn,(int)son[id[i]].size());}
                ans2 += cnt2;
                ans2 += maxn + 2;
            }
            printf("%lld\n",ans2);
        }else if(m == n - 1)
        {
            long long sum;
            for(int i = 1;i <= n;++i)
                sum += i;
            printf("%lld\n",sum);
        }
        /*
        for(int i = 2;i <= n;++i)
        {
            if(son[i].size() == 0)
            {
                ye.insert(i);
            }
        }
        for(int x : ye)
            dfs(0,p[x],x);
        for(int x : ye)
        {
            bool flag = false;
            for(int y : ye)
                if(p[x] == p[y] && x != y)
                    num[y] = 1,flag = true;
            if(!flag && son[p[x]].size() > 1) num[x] =  son[p[x]].size() - 1;
        }
        ll ans = 0;
       // for(int i = 1;i <= n;++i) cout << num[i] << " ";
       // cout << endl;
        for(int i = 1;i <= n;++i)
        {
            if(son[i].size() == 0 && num[i] > 0)
            {
                continue;
            }
          //  cout << i << " " <<son[i].size() << "   ";
            ans += (num[i] + 1);
        }
        cout << endl;
        printf("%lld\n",ans);
        */
    }
    return 0;
}
/*
1
13 12
1 1 3 4 5 5 7 7 9 9 6 12
*/
