#include<bits/stdc++.h>
using namespace std;
int c,t,n,m,a[5005],maxx;
long long sum3;
const int N=998244353;
struct str{
    int yuan,xian;
    double x;
}d[5005];
long long f(long long x,int y)
{
    if(y==1) return x%N;
    if(y==2) return x%N*x%N;
    if(y%2==0) return f(x%N*x%N,y/2)%N;
    else return f(x%N*x%N,y/2)*x%N;
}
void dfs2(int y,int s,int sum)
{
    if(y>n)
    {
        //for(int i=1;i<=n;i++) cout<<d[i]<<" ";
        //cout<<sum<<endl;
        maxx=max(maxx,sum);
        return;
    }
    if(s>=d[y].xian) dfs2(y+1,s-d[y].xian,sum+d[y].yuan);
    dfs2(y+1,s,sum);
}
bool pd(str y,str z)
{
    if(y.x!=z.x) return y.x>z.x;
    else if(y.yuan!=z.yuan) return y.yuan>z.yuan;
}
void dfs(int y)
{
    //cout<<y<<endl;
    if(y>n)
    {
        maxx=0;
        dfs2(1,m,0);
        sort(d+1,d+n+1,pd);
        int sum2=0,s=m;
        for(int i=1;i<=n;i++)
        {
            if(s>=d[i].xian)
            {
                sum2+=d[i].yuan;
                s-=d[i].xian;
            }

        }
        //for(int i=1;i<=n;i++) cout<<d[i].yuan<<" "<<d[i].xian<<" "<<d[i].x<<endl;
                //for(int i=1;i<=n;i++) cout<<d[i].xian<<" ";
                //cout<<sum2<<" "<<maxx<<endl;
                if(sum2==maxx) sum3++;
                return;
    }
    for(int i=1;i<=2;i++)
    {
        d[y].x=(double)d[y].yuan/i;
        d[y].xian=i;
        dfs(y+1);
    }
    return;
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--)
    {
        sum3=0;
        maxx=0;
        bool p=true;
        scanf("%d%d",&n,&m);
        for(int i=1;i<=n;i++)
        {
            scanf("%d",&d[i].yuan);
            if(i>1)
            {
                if(d[i].yuan!=d[i-1].yuan) p=false;
            }
        }
        if(p==true) printf("%lld\n",f(2,n)%N);
        else{
            dfs(1);
            printf("%lld\n",sum3%N);
        }
    }
    return 0;
}
