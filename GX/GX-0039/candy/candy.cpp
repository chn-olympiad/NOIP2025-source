#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+5,MAXN=1e9+7;
struct data
{
    int x,y,sum,num=0;
} a[N];
int c[N];
long long  n,m,sum1,ans,b,b1,i;
bool cmp(data l,data l1)
{
    if(l.sum<l1.sum) return true;
    else if(l.sum==l1.sum)
    {
        if(l.x<=l1.x) return true;
    }
    return false;
}
void work()
{
    if(a[1].num%2==0) c[1]=a[1].x;
    else c[1]=a[1].y;
    for(i=2;i<=n;i++) c[i]=a[i].x;
    sort(c+1,c+n+1);
    for(i=1;i<=n;i++)
    {
        if(b<c[i]) break;
        else
        {
            b-=c[i];
            ans++;
        }
    }
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin>>n>>m;
    for(i=0;i<n;i++)
    {
        cin>>a[i].x>>a[i].y;
        a[i].sum=a[i].x+a[i].y;
    }
    sort(a,a+n+1,cmp);
    i=1;
    b=m;
    b1=b%a[1].sum;
    b=(b-b1)/a[1].sum;
    ans=b*2;
    a[1].num=b*2;
    b=b1;
    work();
    sum1=ans;//all in
    ans=0;
    for(int k=1;k<=20;k++)
    {
        b=m;
        b1=b%a[1].sum;
        b=(b-b1)/a[1].sum;
        ans=b*2-k;
        a[1].num=b*2-k;
        b=b1;
        for(int q=1;q<=k/2;q++) b+=a[1].sum;
        if(k%2==1) b+=a[1].y;
        work();
        sum1=max(sum1,ans);
        ans=0;
    }
    cout<<sum1;
    return 0;
}
