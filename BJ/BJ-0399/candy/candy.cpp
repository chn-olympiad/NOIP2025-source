#include <bits/stdc++.h>
using namespace std;
int n;
long long x[100005],y[100005];
long long m,sum,mni=1e10,a,b;
int f(long long z){
    int l=1,r=n,mid;
    while(l<r)
    {
        mid=(l+r+1)/2;
        if(x[mid]+x[mid+1]>z)
        {
            r=mid-1;
        }
        else
        {
            l=mid;
        }
    }
    return l;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d %lld",&n,&m);
    for(int i=1;i<=n;i++)
    {
        scanf("%lld %lld",&x[i],&y[i]);
        a=x[i]+y[i];
        mni=min(a,mni);
    }
    sort(x+1,x+n+1);
    b=f(mni);
    if(b%2==1)
    {
        b--;
    }
    sum=b;
    for(int i=1;i<=b;i++)
    {
        m-=x[i];
    }
    sum+=m/mni*2;
    m=m%mni;
    for(int i=b+1;i<=n&&x[i]<=m;i++)
    {
        sum++;
        m-=x[i];
    }
    printf("%lld",sum);
    return 0;
}