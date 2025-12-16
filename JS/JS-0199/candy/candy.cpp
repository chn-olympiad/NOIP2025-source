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
const int N=1e5+6;
int n,m,a[N],b[N],minn=LONG_LONG_MAX,ans=0;
vector<int>v;bool vis[N]={0};
signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;v.clear();
    for(int i=1;i<=n;++i)
    {
        cin>>a[i]>>b[i];
        minn=min(minn,a[i]+b[i]);vis[i]=1;
    }
    for(int i=1;i<=n;++i)
        if(a[i]*2<=minn)ans++,m-=a[i];
    int fv=m/minn;
    ans+=fv*2;m-=fv*minn;
    for(int i=1;i<=n;++i)
    {
        if(a[i]+b[i]!=minn)continue;
        if(vis[i]==0)v.push_back(a[i]);
        else v.push_back(b[i]);
    }
    sort(v.begin(),v.end());int pos=0;
    while(1)
    {
        if(pos>=v.size())break;
        if(m<v[pos])break;
        //cout<<m<<' '<<pos<<' '<<v[pos]<<endl;
        m-=v[pos];ans++;pos++;
    }
    cout<<ans<<endl;
    return 0;
}
/*
退役两年回来打一场，能1=吗？
AC 100pts!
O(N log N)

20 2
421403174 309494296 339328706 257198345 537497102 363320582 289236040 210701587 238891742 268748551 261124863 548386038 274193019 296037431 678657412 265284097 224433090 530568194 70580155 222543549
*/