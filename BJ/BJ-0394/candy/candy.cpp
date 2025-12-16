#include<bits/stdc++.h>
using namespace std;
struct quq{
    long long x,y,z;
}a[100010];
long long p[5];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    long long n,m,x,y,i,j,z,d,k,l,ma,fla,flag,co,ans;
    cin>>n>>m;
    ans=0;
    ma=1000000001;
    fla=0;
    z=0;
    for (i=1;i<=n;i++)
    {
        cin>>a[i].x>>a[i].y;
        a[i].z=i;
        if ((a[i].x+a[i].y)%2==0&&(a[i].x+a[i].y)/2<=ma) ma=(a[i].x+a[i].y)/2,fla=i;
        else if ((a[i].x+a[i].y)/2<ma) ma=(a[i].x+a[i].y)/2,fla=i;
    }
    for (i=1;i<=n-1;i++)
    {
        for (j=i+1;j<=n;j++)
        {
            if (a[i].x>a[j].x) swap(a[i],a[j]);
        }
    }
    for (i=1;i<=n;i++)
    {
        if (a[i].z==fla)
        {
            flag=i;
            break;
        }
    }
    i=1;
    while (i<=n&&a[i].x<=ma&&m>=a[i].x)
    {
        m-=a[i].x,ans++;
        if (a[i].z==fla) z=1;
        i++;
        //cout<<"* 1 "<<a[i-1].z<<endl;
    }
    j=a[i].x;
    if (m>=a[flag].x+a[flag].y)
    {
        co=m/(a[flag].x+a[flag].y)*2;
        ans+=co;
        m%=(a[flag].x+a[flag].y);
    }
    if (z==0) d=a[flag].x;
    else d=a[flag].y;
    i--;
    //cout<<"* "<<co<<" "<<fla<<" "<<a[flag].x<<endl;
    for (k=1;k<=i-1;k++)
    {
        for (l=k+1;l<=i;l++)
        {
            if (a[i].y>a[j].y) swap(a[i],a[j]);
        }
    }
    //cout<<m<<endl;
    if (m>=min(min(j,a[1].y),d))
    {
        p[1]=j;
        if (a[1].z!=fla)
        {
            p[2]=d;
            p[3]=a[1].y;
            sort(p+1,p+1+3);
            i=1;
            while (i<=3&&p[i]<=m)
            {
                m-=p[i];
                ans++;
                i++;
                //cout<<"* 1 "<<endl;
            }
        }
        else
        {
            p[2]=d;
            sort(p+1,p+1+2);
            i=1;
            while (i<=2&&p[i]<=m)
            {
                m-=p[i];
                ans++;
                i++;
                //cout<<"* 1 "<<endl;
            }
        }
    }
    //cout<<m<<endl;
    cout<<ans;
    return 0;
}
