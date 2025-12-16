#include<iostream>
#include<cstring>
#include<algorithm>
#include<utility>
#define x first
#define y second

using namespace std;

const int N=1e5+10;
typedef long long LL;
typedef pair<LL,LL> PII;
LL n,m,Min=1e18;
int v;
bool st[N];
PII c[N];
LL ans,cnt,res;
LL backup[N*2];

int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++) cin>>c[i].x>>c[i].y;
    sort(c+1,c+n+1);
    for(int i=1;i<=n;i++)
    {
        if(Min>c[i].x+c[i].y) v=i;
        Min=min(Min,c[i].x+c[i].y);
    }
    for(int i=1;i<=n;i++)
    {
        if(2*c[i].x>Min) break;
        if(res+c[i].x>m) break;
        res=res+c[i].x;
        ans++;
        st[i]=1;
    }
    for(int i=1;i<=n;i++)
    {
        if(st[i]) backup[++cnt]=c[i].y;
        else backup[++cnt]=c[i].x;
    }
    if(st[v]) backup[++cnt]=c[v].x;
    if(!st[v]){
        ans=ans+(m-res)/Min*2;
        res=res+(m-res)/Min*Min;
    }
    if(st[v])
    {
        if(m-res>=c[v].y){
            ans++;
            res+=c[v].y;
        }
        ans=ans+(m-res)/Min*2;
        res=res+(m-res)/Min*Min;
    }
    sort(backup+1,backup+cnt+1);
    for(int i=1;i<=cnt;i++)
    {
        if(res+backup[i]>m) break;
        res+=backup[i];
        ans++;
    }
    cout<<ans;

    return 0;
}
