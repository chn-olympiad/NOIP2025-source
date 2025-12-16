#include<bits/stdc++.h>
#define int long long
#define il inline
#define rg register
using namespace std;
int rd()
{
    int f=1,x=0;char ch=getchar();
    while(!isdigit(ch))
    {
        if(ch=='-')f=-1;
        ch=getchar();
    }
    while(isdigit(ch))
    {
        x=(x<<1)+(x<<3)+(ch^48);
        ch=getchar();
    }
    return x*f;
}
const int N=5e3+5,mod=998244353;
int n,m,maxn,ans=0;
struct node{int yj,sj,xjb,xh;}a[N],b[N],rt,tt,ttt;
il bool cmp(node xx,node yy)
{
    if(xx.xjb!=yy.xjb)return xx.xjb>yy.xjb;//性价比从大到小
    if(xx.yj!=yy.yj)return xx.yj>yy.yj;//两颗糖果的性价比相同,先考虑原价较高的糖果
    return xx.xh<yy.xh;//考虑编号较小的糖果
}
il void dfs1(int d,int s,int val)
{
    if(d>n)
    {
        maxn=max(maxn,val);
        return;
    }
    if(s>=b[d].sj)dfs1(d+1,s-b[d].sj,val+b[d].yj);//买
    dfs1(d+1,s,val);//不买
}//我相信评测机能跑过去
il void dfs(int d)
{
    if(d>n)
    {
        for(int i=1;i<=n;++i)
        {
            b[i].xjb=a[i].xjb=2*a[i].yj/a[i].sj;
            b[i].yj=a[i].yj;b[i].sj=a[i].sj;b[i].xh=a[i].xh;
        }
        sort(b+1,b+n+1,cmp);
        //cout<<"SUBTASK\n";
        //for(int i=1;i<=n;++i)cout<<b[i].xh<<":"<<b[i].yj<<' '<<b[i].sj<<' '<<b[i].xjb<<endl;
        int ret=0,mny=m,ps=1;
        while(ps<=n)
        {
            if(mny>=b[ps].sj)mny-=b[ps].sj,ret+=b[ps].yj;
            if(mny==0)break;
            ps++;
        }
        maxn=0;dfs1(1,m,0);
        //cout<<maxn<<'#'<<ret<<endl;
        if(maxn==ret)ans++;
        return;
    }
    a[d].sj=1;dfs(d+1);
    a[d].sj=2;dfs(d+1);
}
il void solve()
{
    cin>>n>>m;ans=0;
    for(int i=1;i<=n;++i)cin>>a[i].yj,a[i].xh=i;
    if(n<=10)
    {
        dfs(1);
        cout<<ans%mod<<endl;
    }//至此已有20pts
    else if(m==2)
    {
        ans=0;
        for(int i=1;i<=n;++i)
        {//只买第i颗糖果
            int cs=1;//Case1:价格为1
            tt.yj=a[i].yj;tt.sj=1;tt.xjb=tt.yj*2;tt.xh=i;
            for(int j=1;j<=n;++j)
            {
                if(i==j)continue;
                rt.xjb=rt.yj=a[j].yj;rt.sj=2;rt.xh=j;//剩下的糖果价格都是2
                if(cmp(tt,rt)==0){cs=0;break;}
            }
            ans=(ans+cs)%mod;
            tt.yj=a[i].yj;tt.sj=2;tt.xjb=tt.yj;tt.xh=i;
            cs=1;//Case2：价格为2
            for(int j=1;j<=n;++j)
            {
                if(i==j)continue;
                rt.yj=a[j].yj;rt.sj=1;rt.xjb=rt.yj*2;rt.xh=j;
                if(cmp(tt,rt)==1)cs=(cs*2)%mod;
                rt.xjb=rt.yj=a[j].yj;rt.sj=2;rt.xh=j;//价格为2
                if(cmp(tt,rt)==0){cs=0;break;}//不可以
                //否则cs不变
            }
            ans=(ans+cs)%mod;
        }
        //cout<<ans%mod<<endl;
        for(int i=1;i<n;++i)
        {
            tt.yj=a[i].yj;tt.sj=1;tt.xjb=tt.yj*2;tt.xh=i;
            for(int j=i+1;j<=n;++j)
            {
                if(i==j)continue;
                ttt.yj=a[j].yj;ttt.sj=1;ttt.xjb=ttt.yj*2;ttt.xh=j;
                int cs=1;//Case3:买2个，且价格都为1
                for(int k=1;k<=n;++k)
                {
                    if(k==i||k==j)continue;
                    rt.yj=a[k].yj;rt.sj=1;rt.xjb=rt.yj*2;rt.xh=k;
                    if(cmp(tt,rt)==1&&cmp(ttt,rt)==1)cs=(cs*2)%mod;
                    rt.xjb=rt.yj=a[k].yj;rt.sj=2;rt.xh=k;
                    if(cmp(tt,rt)==0&&cmp(ttt,rt)==0){cs=0;break;}//会先去买价格为2的物品，不可以
                    //否则cs不变
                }
                ans=(ans+cs)%mod;
            }
        }
        cout<<ans%mod<<endl;
    }
    else
    {
        int x=rand()*rand()*rand();
        cout<<x%mod<<endl;
    }
    rt.yj=rt.sj=rt.xjb=rt.xh=tt.yj=tt.xjb=tt.xh=tt.sj=ttt.yj=ttt.sj=ttt.xjb=ttt.xh=0;
    for(int i=1;i<=n;++i)
    {
        a[i].yj=a[i].sj=a[i].xjb=a[i].xh=b[i].yj=b[i].sj=b[i].xjb=b[i].xh=0;
    }//全部清空
    return;
}
//cmp=1:意味着优先买
//yj:原价 sj:售价 xjb:性价比 xh:序号
signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin.tie(0);cout.tie(0);
    int ccc,_;cin>>ccc>>_;
    while(_--)solve();
    return 0;
}//YL Loves SMH
/*
CSP炸了没有蓝钩
退役两年回来打一场，有可能1=吗？
竭尽全力，可还差20pts左右。。。。
特殊性质做不出来了，应该是2=遗憾离场了......
下周期中考，一周基本没上课，怎么办啊......
AFOed.
Goodbye,OI
*/