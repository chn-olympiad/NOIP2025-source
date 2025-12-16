#include <bits/stdc++.h>
using namespace std;
const long long MOD=998244353;
int cs,t;
const int MAXN=5005;
struct c
{
    long long v;
    int w;
    long long xv;
};
long long ans;
vector <c> c_list;
c temp[MAXN];

bool cmp(c c1,c c2)
{
    if(c1.xv!=c2.xv) return c1.xv>c2.xv;
    else return c1.v>c2.v;
}

void dfs(int n_in,int all,int m)
{
    if(n_in==all)
    {
        c temp2[MAXN];
        for(int i=0;i<all;i++) temp2[i]=temp[i];
        sort(temp2,temp2+all,cmp);
        long long num1=0,m1=m,num2=0,m2=m;
        for(int i=0;i<all;i++)
        {
            if(m1>temp2[i].w)
            {
                num1+=temp2[i].v;
                m1-=temp2[i].w;
            }
            if(m2>c_list[i].w)
            {
                num2+=c_list[i].v;
                m2-=c_list[i].w;
            }
        }
        if(num1==num2) ans=(ans+1)%MOD;
        return;
    }
    temp[n_in].xv=temp[n_in].v;
    dfs(n_in+1,all,m);
    temp[n_in].xv=temp[n_in].v/2;
    dfs(n_in+1,all,m);


}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d %d",&cs,&t);
    while(t--)
    {
        ans=0;
        int n,m;
        scanf("%d %d",&n,&m);
        c_list.clear();
        long long ans=0;
        for(int i=0;i<n;i++)
        {
            c n_c;
            scanf("%lld",n_c.v);
            c_list.push_back(n_c);
        }
        for(int i=0;i<n;i++)
        {
            temp[i]=c_list[i];
        }
        dfs(0,n,m);
        printf("%lld",ans);

    }
    return 0;
}
