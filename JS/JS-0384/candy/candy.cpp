#include <bits/stdc++.h>
#define int long long
using namespace std;
int n,m,ans;
int maxa,zuhe;
int b[100010],d[100010];
struct node2{
    int a;
    int id;
};
node2 a[100010];
struct node{
    int c;
    int a;
    int b;
};
node c[100010];

bool cmp(node a,node b)
{
    if(a.c!=b.c) return a.c<b.c;
    else return a.a<b.a;
}
bool cmp2(node2 a,node2 b)
{
    return a.a<b.a;
}
void check(int m)
{
    int sum=0,nowb=0,nowi=0,now=m,visda=0;
    for(int i=1;i<=n;i++)
    {
        if(a[i].a<=now && a[i].a<=maxa)
        {
            now-=a[i].a;
            sum++;
            nowi=i;
            if(a[i].a==c[1].a && a[i].a+b[a[i].id]==c[1].c) visda=1;
            //cout<<a[i].a<<"* "<<b[a[i].id]<<" "<<now<<endl;
        }
        else break;
    }
    //cout<<zuhe<<" "<<sum<<" "<<now<<endl;
    int sum2=(now/zuhe)*2;
    now%=zuhe;
    if(visda==1 && maxa==c[1].a) nowb=c[1].b;
    else nowb=1000000009ll;
    //nowb=c[1].a;
    //cout<<sum2<<endl;
    //cout<<sum+sum2<<endl;
    for(int i=nowi+1;i<=n;i++)
    {
        if(nowb<=a[i].a)
        {
            if(nowb<=now)
            {
                sum2++;
                now-=nowb;
                nowb=1000000009ll;
                i--;
            }
            else break;
        }
        else{
            if(a[i].a<=now)
            {
                sum2++;
                now-=a[i].a;
            }
            else break;
        }
        //cout<<i<<endl;
    }
    ans=sum+sum2;
    return ;
}
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i].a>>b[i];
        a[i].id=i;
        c[i].c=a[i].a+b[i];
        c[i].a=a[i].a,c[i].b=b[i];
    }
    sort(c+1,c+n+1,cmp);
    sort(a+1,a+n+1,cmp2);
    maxa=min(c[1].a,c[1].b),zuhe=c[1].c;
    //if(maxa==c[1].a) cout<<999<<endl;
    check(m);
    cout<<ans<<'\n';
    return 0;
}
