#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=1e5+5;//记得改
const int mod=998244353;
const int INF=1000000000;
int n,q;
int a[maxn],s[maxn];
inline int read()
{
    int k=1,f=0;
    char ch=getchar();
    while(ch>'9' || ch<'0')
    {
        if(ch=='-') k=-1;
        ch=getchar();
    }
    while(ch>='0' && ch<='9')
    {
        f=(f<<3)+(f<<1)+(ch^48);
        ch=getchar();
    }
    return k*f;
}
void write(int x)
{
    if(x<0) putchar('-'),x=-x;
    if(x<10) putchar((char)(x^48));
    else write(x/10),putchar((char)((x%10)^48));
}
inline int get(int l,int r){return s[r]-s[l-1];}
signed main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++)
        cin>>a[i];
    for(int i=1;i<=n;i++)
        s[i]=s[i-1]+a[i];
    cin>>q;
    while(q--)
    {
        int l,r;
        cin>>l>>r;
        unsigned long long ans1=0;
        for(int i=1;i<=n;i++)
        {
            int ans=-100000000000000000;
            for(int j=l;j<=r;j++)
                for(int k=max(1ll,i-j+1);k<=min(i,n-j+1);k++)
                    ans=max(ans,get(k,k+j-1));
            ans1=ans1^(1ull*ans*i);
        }
        cout<<ans1<<"\n";
    }
    return 0;
}
