#include<iostream>
#include<cstring>
#include<algorithm>
#include<utility>
#define x first
#define w second

using namespace std;

typedef long long LL;
typedef pair<LL,LL> PII;
const int N=5050,P=998244353;
int c,T;
LL n,m;
PII t[N];
LL ans;

LL qmi(LL a,LL b)
{
    LL sum=1;
    while(b)
    {
        if(b&1) sum=sum*a%P;
        a=a*a%P;
        b>>=1;
    }
    return sum;
}

void dfs(int u)
{
    if(u==n+1)
    {
        bool flag=1;
        LL sum=0;
        LL res1=0,res2=0;
        for(int i=n;i>=1;i--)
        {
            if(sum+t[i].w>m) break;
            sum+=t[i].w;
            res1+=t[i].x;
        }
        for(int i=1;i<=n;i++)
        {
            if(t[i].x*t[i+1].w>t[i+1].x*t[i].w){
                flag=0;
                break;
            }
        }
        if(flag) ans++;
        return ;
    }
    t[u].w=1;
    dfs(u+1);
    t[u].w=2;
    dfs(u+1);
}

int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>T;
    while(T--)
    {
        ans=0;
        cin>>n>>m;
        bool flag=1;
        for(int i=1;i<=n;i++) cin>>t[i].x;
        for(int i=1;i<n;i++) if(t[i].x!=t[i+1].x) flag=0;
        if(flag)
        {
            ans=qmi(2,n);
            cout<<ans<<endl;
        }
        else{
            sort(t+1,t+n+1);
            dfs(1);
            cout<<ans<<endl;
        }
    }

    return 0;
}
