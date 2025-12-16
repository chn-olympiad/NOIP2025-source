#include<iostream>
#include<cstring>
#include<cmath>
#include<algorithm>
#define ls (p<<1)
#define rs (p<<1|1)
using namespace std;
int n,a[100010],s[10010],b[4010][4010],st[4010][11][4010],q,l,r;
unsigned long long ans;
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    memset(b,-0x3f,sizeof(b));
    cin>>n;
    for(int i=1;i<=n;i++)
        cin>>a[i],s[i]=s[i-1]+a[i];
    for(int i=1;i<=n;i++)
        for(int j=i;j<=n;j++)
            for(int k=i;k<=j;k++)
                b[k][j-i+1]=max(b[k][j-i+1],s[j]-s[i-1]);
    for(int i=1;i<=n;i++)
        for(int j=2;j<=10;j++)
            for(int k=1;k<=n;k++)
                st[i][j][k]=max(st[i][j-1][k],st[i][j-1][k+(1<<(j-1))]);
    cin>>q;
    while(q--)
    {
        ans=0;
        cin>>l>>r;
        for(int i=1;i<=n;i++)
        {
            int res=-1e9;
            for(int j=l;j<=r;j++)
                res=max(res,b[i][j]);
            ans^=i*res;
        }
        cout<<ans<<endl;
    }
    return 0;
}
