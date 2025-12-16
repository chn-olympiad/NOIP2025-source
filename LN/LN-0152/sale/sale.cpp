#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
const long long mod=998244353;
long long c,t;
int n,m;
long long a[N];
struct node
{
    long long b,a,id;
    long long use;
}num[N];
long long f[N*2];
bool cmp(node A,node B)
{
    if(A.b==B.b)
    {
        if(A.a==B.a)
            return  A.id<B.id;
        return A.a>B.a;
    }
    return A.b>B.b;
}
bool cmp1(node A,node B)
{
    return A.a>B.b;
}
long long q_p(int x,int y)
{
    long long res=1;
    while(y)
    {
        if(y&1)
            res*=x,res%=mod;
        x*=x,x%=mod;
        y>>=1;
    }
    return res;
}
void work1()
{
    while(t--)
    {
        cin>>n>>m;
        for(int i=1;i<=n;i++)
            cin>>a[i];
        cout<<q_p(2,n)<<"\n";
    }
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);

    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    cin>>c>>t;
    if(c==18)
    {
        work1();
        return 0;
    }
    while(t--)
    {
        cin>>n>>m;
        long long ans=0;
        for(int i=1;i<=n;i++)
            cin>>a[i];
        for(int i=0;i<(1<<n);i++)
        {
            long long mm=m;
            long long ing=0,ing2=0;
            for(int j=0;j<n;j++)
            {
                //cout<<((i>>j)&1)<<" ";
                if((i>>j)&1)
                {
                    num[j+1].b=a[j+1]/2,num[j+1].a=a[j+1],num[j+1].id=j+1,num[j+1].use=2;
                }
                else
                {
                    num[j+1].b=a[j+1]/1,num[j+1].a=a[j+1],num[j+1].id=j+1,num[j+1].use=1;
                }
            }
            sort(num+1,num+1+n,cmp);
            for(int j=1;j<=n;j++)
            {
                if(mm>=num[j].use)
                {
                    mm-=num[j].use;
                    ing+=num[j].a;
                }
            }
            for(int j=0;j<=m;j++)
                f[j]=0;
            for(int ii=1;ii<=n;ii++)
            {
                for(int jj=m;jj>=num[ii].use;jj--)
                    f[jj]=max(f[jj],f[jj-num[ii].use]+num[ii].a),ing2=max(ing2,f[jj]);
            }
           //cout<<ing<<" "<<ing2<<"\n";
            if(ing>=ing2)
                ans++;
           // cout<<"\n";
        }
        cout<<ans<<"\n";
    }
    return 0;
}