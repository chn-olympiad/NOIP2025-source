#include<bits/stdc++.h>
using namespace std;




const int MAXN=5005, Mod=998244353;
int n, m, c, T;

struct node
{
    double w, v;
    int i;
}a[MAXN];



bool cmp(node x, node y)
{
    return (x.v/x.w)>(y.v/y.w);
}

bool cmp2(node x, node y)
{
    return x.i<y.i;
}

int bl()
{
    sort(a+1, a+1+n, cmp);

    int mony=m, sum=0;
    //for(int i=1; i<=n; i++) printf("%lf %lf\n", a[i].v, a[i].w);
    for(int i=1; i<=n; i++)
    {

        if(mony>=a[i].w)
        {
            mony-=a[i].w;
            sum+=a[i].v;
        }

    }
    sort(a+1, a+1+n, cmp2);
    return sum;
}

int maxn(int x, int y)
{
    return x<y?y:x;
}

int dp()
{
    int f[MAXN*2]={};
    for(int i=1; i<=n; i++)
    {
        for(int j=m; j>=a[i].w; j--)
        {
            f[j]=maxn(f[j], f[int(j-a[i].w)]+ a[i].v);
        }
    }
    return f[m];
}
long long ans=0;
void dfs(int now)
{
    //printf("%d\n", now);
    if(now==n+1)
    {
        int num1=bl();
        int num2=dp();
        //printf("%d %d\n", num1, num2);
        if(num1==num2)
        {
            ans++, ans%=Mod;
        }
        return;
    }
    a[now].w=1;
    dfs(now+1);
    a[now].w=2;
    dfs(now+1);
    return;
}


int main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", strout);
    scanf("%d%d", &c, &T);
    while(T--)
    {
        ans=0;
        scanf("%d%d", &n, &m);
        bool flag1=0, flag2=1;
        for(int i=1; i<=n; i++)
        {
            scanf("%lf", &a[i].v);
            a[i].i=i;
            flag2=(a[i].v>500000000);
            if(i>1)
            {
                flag1=(a[i].v!=a[i-1].v);
            }
        }
        if(!flag1)
        {
            for(int i=1; i<=n; i++)
            {
                ans*=2;
                ans%=Mod;
            }
            printf("%lld\n", ans%Mod);
            continue;
        }
        else if(flag2)
        {
            printf("0\n");
            continue;
        }
        else {
                   dfs(1);
                  printf("%lld\n", ans);
       }

        
    }
return 0;
}
