#include<bits/stdc++.h>
using namespace std;
#define LL long long
LL n,m,ans;
bool flag;
const int N=1e5+10;
struct node{
    LL f,s,sum;
}a[2*N];
bool cmp1(node x,node y)
{
    if(x.f!=y.f) return x.f<y.f;
}
bool cmp2(node x,node y)
{
    if(x.sum!=y.sum) return x.sum<y.sum;
    else if(x.s!=y.s) return x.s<y.s;
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;++i)
    {
        cin>>a[i].f>>a[i].s;
        a[i].sum=a[i].f+a[i].s;
        if(a[i].f!=a[i].s) flag=1;
    }
    if(n==1)
    {
        ans=m/(a[1].f+a[1].s)*2;
        m=m%(a[1].f+a[1].s);
        if(m>=a[1].f) ans++;
        cout<<ans<<endl;
        return 0;
    }
    else if(flag==0)
    {
        sort(a+1,a+1+n,cmp1);
        ans=m/a[1].f;
        cout<<ans<<endl;
        return 0;
    }
    else if(n==2)
    {
        sort(a+1,a+1+n,cmp2);
        ans=m/a[1].sum*2;
        m=m%(a[1].sum);
        if(m>=a[1].f) {
            ans++;
            m=m-a[1].f;
        }
        if(m>=a[2].f) ans++;
        cout<<ans<<endl;
        return 0;
    }
    else
    {
        sort(a+1,a+1+n,cmp2);
        int j=1;ans=0;
        bool op=0;
        int targe=a[1].s,k=a[1].f,hemax=a[1].sum;
        sort(a+1,a+1+n,cmp1);
        while((a[j].f<=targe)&&j<=n&&m>=a[j].f)
        {
            if(a[j].s==targe&&a[j].f==k&&op==0){
                op=1;
                j++;
                continue;
            }
            ans++;
            m-=a[j].f;
            j++;
        }
        ans+=m/hemax*2;
        m=m%hemax;
        if(m>=k) ans++;
        cout<<ans<<endl;
        return 0;
    }
}
