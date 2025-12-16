#include<iostream>
#include<cstring>
#include<algorithm>

using namespace std;

typedef long long LL;

struct CANDY
{
    int num,cnt;
    LL pr;
};

const int N=2e5+10;
const int M=1e3+10;
const int MM=1e4+10;

int n;
LL m,ans;
int num[M][MM];
LL f[M][MM],w[2][M];
bool st[N];
CANDY a[N],b[N];

bool cmp(CANDY x,CANDY y)
{
    return x.pr*y.cnt<y.pr*x.cnt;
}

int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>n>>m;
    if(n<=1e3&&m<=1e4)
    {
        for(int i=1;i<=n;i++){cin>>w[0][i]>>w[1][i];w[1][i]+=w[0][i];}
        for(int i=1;i<=n;i++)
        {
            for(int j=1;j<=m;j++)
            {
                f[i][j]=f[i-1][j];
                if(j>=w[1][i])f[i][j]=max(f[i][j],f[i][j-w[1][i]]+2);
                if(j>=w[0][i])f[i][j]=max(f[i][j],f[i-1][j-w[0][i]]+1);
            }
        }
        cout<<f[n][m];
    }
    else
    {
        for(int i=1;i<=n;i++)
        {
            int t;
            cin>>a[i].pr>>b[i].pr;
            a[i].cnt=1,a[i].num=i;
            b[i].cnt=1,b[i].num=i;
            a[n+i]={i,2,a[i].pr+b[i].pr};
        }
        n<<=1;
        sort(a+1,a+1+n,cmp);
        sort(b+1,b+1+(n>>1),cmp);
        for(int i=1;i<=n;i++)
        {
            if(a[i].cnt==1&&m>=a[i].pr)ans++,m-=a[i].pr,st[a[i].num]=1;
            else ans+=1ll*a[i].cnt*(m/a[i].pr),m%=a[i].pr;
        }
        for(int i=1;i<=(n>>1);i++)
            if(st[b[i].num]&&m>=b[i].pr)m-=b[i].pr,ans++;
        cout<<ans;
    }
    return 0;
}