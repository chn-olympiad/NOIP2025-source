#include<bits/stdc++.h>
using namespace std;
long long int n,m,c,t,res;
int num=1;
int dp[10000000];
#define MOD 998244353
struct node{
    int w=0;
    int a=0;
    int now=0;
    int name=0;
}data[1000000],cache[1000000];
bool cmp(node a,node b)
{
    if(a.now!=b.now)
        return a.now>b.now;
    else if(a.a!=b.a)
        return a.a>b.a;
    else
        return a.name<b.name;
}
int finds()
{

    //for(int j=1;j<=n;j++)
    //    cout<<data[j].w;
    //cout<<"\n";

    for(int j=0;j<=m;j++)
        dp[j]=0;
    for(int i=1;i<=n;i++)
    {
        dp[0]=0;
        for(int j=m;j>=cache[i].w+1;j--)
        {
            dp[j]=std::max(dp[j],dp[j-(cache[i].w+1)]+cache[i].a);
        }

        //for(int j=1;j<=m;j++)
        //    cout<<dp[j]<<' ';
        //cout<<'\n';

    }
    return dp[m];
}
bool check()
{
    //cout<<"check!\n";

    for(int level=1;level<=n;level++){
        cache[level].now=data[level].now;
        cache[level].a=data[level].a;
        cache[level].w=data[level].w;
        cache[level].name=data[level].name;
        //cout<<cache[level].a<<' '<<cache[level].w<<' '<<cache[level].now<<' '<<cache[level].name<<'\n';
    }
    std::sort(cache+1,cache+1+n,cmp);
    //cache[0]={0,0,0,0};
    //cache[n+1]={0,0,0,0};
    //for(int level=0;level<=n;level++)
    //    cout<<data[level].a<<' '<<data[level].w<<' '<<data[level].now<<' '<<data[level].name;
    //cout<<'\n';
    //cout<<cache[0].a<<cache[0].name<<cache[0].w;
    //for(int level=1;level<=n;level++){
    //    cout<<data[level].a<<' '<<data[level].w<<' '<<data[level].now<<' '<<data[level].name<<'\n';
    //}
    //for(int level=1;level<=n;level++)
    //    cout<<cache[level].a<<' '<<cache[level].w<<' '<<cache[level].now<<' '<<cache[level].name<<'\n';

    long long int money=m,total=0;
    //for(long long int i=1;i<=n;i++)
    //    cout<<cache[i].w+1<<' ';

    for(int i=1;i<=n;i++)
    {
        if(money>=(int)((int)cache[i].w+1)){
            money-=(cache[i].w+1);
            total+=cache[i].a;
        }
    }
    long long int best=finds();
    //cout<<best<<' '<<total<<'\n';
    //cout<<"group"<<num<<'\n';
    //if(total==best)
    //        cout<<"match"<<res<<'\n';
    //cout<<"******************************************\n";
    if(total==best)
        return true;
    else
        return false;
}
void dfs(bool type=0,int level=1)
{
    data[level].w=type;
    int wn=data[level].w+1;
    data[level].now=(data[level].a*2)/wn;
    data[level].name=level;
    //cout<<"data of level now is"<<data[level].now<< ' '<< (data[level].a*2)/wn<<'\n';
    if(level>=n)
    {
        //cout<<level<<' '<<type<<"same!\n";
        if(check())
            res++;
        res=res%MOD;
        return;
    }
    else{
        dfs(0,level+1);
        dfs(1,level+1);
    }
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    for(num=1;num<=t;num++){
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            std::cin>>data[i].a;
        }
        dfs(0,1);
        dfs(1,1);
        cout<<res<<'\n';
        res=0;
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}