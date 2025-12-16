#include<bits/stdc++.h>
using namespace std;
#define int long long 
int mymax(int A,int B)
{
    return A>B? A:B;
}
int mymin(int A,int B)
{
    return A<B? A:B;
}
struct qwer
{
    int a,w,id;
    double jb;
}ck[5010];
int USA(qwer A,qwer B)
{
    if(A.jb==B.jb&&A.a==B.a)
        return A.id<B.id;
    if(A.jb==B.jb)
        return A.a>B.a;
    return A.jb>B.jb;
}
int n,m,ans,mx=-1,cas=-1,a[5010],w[5010];
void dfs2(int idx,int left,int sum) // wei'zhi sheng'yu'qian'shu yuan'jia'zhi'he
{
    if(idx==n+1)
    {
        if(sum>cas)
            cas=sum;
        return;
    }
    if(left>=ck[idx].w)
        dfs2(idx+1,left-ck[idx].w,sum+ck[idx].a);
    dfs2(idx+1,left,sum);
    return;
}
void check()
{
    for(int i=1;i<=n;i++)
    {
        ck[i].a=a[i];
        ck[i].w=w[i];
        ck[i].id=i;
        ck[i].jb=(double)ck[i].a/(double)ck[i].w;
    }
    sort(ck+1,ck+n+1,USA);
    int te=m,cnt=0; // cnt yuan jia zhi he
    for(int i=1;i<=n;i++)
    {
        if(te<ck[i].w)
            continue;
        cnt+=ck[i].a;
        te-=ck[i].w;
    }
    cas=-1;
    dfs2(1,m,0);
    //cout<<cas<<' '<<cnt<<endl;
    if(cas==cnt)
        ans++;
    return;
}
void dfs(int idx)
{
    //cout<<idx<<' '<<ck[1].w<<" \n";
    if(idx==n+1)
    {
        // for(int i=1;i<=n;i++)
        //     cout<<w[i]<<' ';
        // cout<<'\n';
        check();
        return;
    }
    //cout<<idx<<'\n';
    w[idx]=1;
    dfs(idx+1);
    w[idx]=2;
    dfs(idx+1);
    w[idx]=0;
    return;
}
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int C,T;
    cin>>C>>T;
    while(T--)
    {
        ans=0;
        mx=-1;
        cin>>n>>m;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
        }
        if(n<=10)
            dfs(1);
        cout<<ans<<'\n';
    }
    return 0;
}
// FaZe up!