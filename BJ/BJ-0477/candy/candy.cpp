#include<bits/stdc++.h>
using namespace std;//jia
const int N=2e5+10;
struct yi
{
    double a;
    int b;
};
yi sh[N];
bool cmp(yi x,yi y)
{
    if((x.a)!=(y.a)) return x.a<y.a;
    return x.b>y.b;
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int n,m;
    cin >> n >> m;
    int len=0;
    for(int i=1;i<=n;i++)
    {
        int a,b;
        cin >> a >> b;
        sh[++len].a=a;
        sh[len].b=1;
        sh[++len].a=1.0*(a+b)/2.0;
        sh[len].b=2;
    }
    sort(sh+1,sh+len+1,cmp);
    int ans=0;
    for(int i=1;i<=len;i++)
    {
        if(m<sh[i].a) break;
        if(sh[i].b==1)
        {
            m-=sh[i].a;
            ans++;
        }
        else
        {
            int x=sh[i].a*2;
            int y=m/x;
            m=m%x;
            ans+=(2*y);
        }
    }
    cout << ans;
    return 0;
}
