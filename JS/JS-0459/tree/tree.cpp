#include<bits/stdc++.h>
#define MAXN (int)(8e3 + 5)
using namespace std;
int res;
int cnt[MAXN];
vector <int> v;
vector <int> tree[MAXN];

template <typename T> void read(T &x)
{
    int sgn = 1;
    char c;
    x = 0;

    for(c = getchar();c < '0' || c > '9';c = getchar()) {sgn = (c == '-') ? -1 : 1;}
    for(;c >= '0' && c <= '9';c = getchar()) {x = (x << 3) + (x << 1) + (c & 15);}

    x *= sgn;
    return;
}

template <typename T> void write(T x)
{
    if(x < 0)
    {
        x = -x;
        putchar('-');
    }

    if(x >= 10) {write(x / 10);}

    putchar(((x % 10) | 48));
    return;
}

void build(int p)
{
    for(auto i : tree[p])
    {
        build(i);
        
        for(auto j : tree[i]) {tree[p].push_back(j);}
    }

    return;
}

int solve(int n)
{
    int num = 0;
    
    for(int i = 1;i <= n;i++)
    {
        fill(cnt,cnt + n + 1,0);

        for(auto j : tree[i]) {cnt[v[j - 1]]++;}
        for(int i = 0;;i++) 
        {
            if(!cnt[i]) 
            {
                num += i;
                break;
            }
        }
    }

    return num;
}

void dfs(int n,int num)
{
    if(n == num)
    {
        int val = solve(n);
        res = max(res,val);

        return;
    }

    for(int i = 0;i <= n;i++)
    {
        v.push_back(i);
        dfs(n,num + 1);
        v.pop_back();
    }

    return;
}

int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);

    int t;
    read(t);

    for(int i = 1;i <= t;i++)
    {
        int n,m;
        read(n);
        read(m);
        res = 0;

        for(int j = 2;j <= n;j++) 
        {
            int p;
            read(p);
            tree[p].push_back(j);
        }

        build(1);

        for(int j = 1;j <= n;j++) {tree[j].push_back(j);}

        dfs(n,0);
        write(res);
        putchar('\n');
    }
    return 0;
}