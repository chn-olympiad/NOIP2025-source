#include<bits/stdc++.h>
using namespace std;
long long a[5005],a12[5005],a1[5005],a2[5005],n,m,c1,c2,ans;
struct x{
    float x;
    long long o;
    long long id;
    long long ye;
}ax[5005];
bool cmp(x a,x b)
{
    return a.x>b.x;
    return a.o>b.o;
    return a.id<b.id;
}
bool cmp2(long long a,long long b)
{
    return a>b;
}
void deal()
{
    long long i,mo=m,c01=0,c02=0,ma,max1;
    float xi,x12;

    ma=0;
    max1=0;
    for (i=1;i<=n;i++)
    {
        xi=1.0*a[i];
        x12=1.0*a12[i];
        ax[i].x=xi/x12;
        ax[i].o=a[i];
        ax[i].id=i;
        ax[i].ye=a12[i];
    }
    //cout<<"*";
    //cout<<"c1:"<<c1<<" c2:"<<c2<<" mo:"<<mo<<" ma:"<<ma<<endl;
    while (mo>=2&&c01<=c1-2&&c02<=c2-1)
    {
        mo-=2;
        if (a1[c01+1]+a1[c01+2]>a2[c02+1]) ma+=a1[c01+1]+a1[c01+2];
        else ma+=a2[++c02];
    }
    //cout<<"c01:"<<c01<<" c02:"<<c02<<" mo:"<<mo<<" ma:"<<ma<<endl;
    if (mo>=2&&c01>=c1-1)
    {
        while (mo>=2&&c01<=c1-1&&c02<=c2-1)
        {
            if (a1[c01+1]*2>a2[c02+1]) ma+=a1[++c01],mo--;
            else ma+=a2[++c02],mo-=2;
        }
    }
    //cout<<"c01:"<<c01<<" c02:"<<c02<<" mo:"<<mo<<" ma:"<<ma<<endl;
    if (mo>=2&&c02>=c2)
    {
        while (mo>=1&&c01<=c1-1) c01++,ma+=a1[c01],mo--;
    }
    //cout<<"c01:"<<c01<<" c02:"<<c02<<" mo:"<<mo<<" ma:"<<ma<<endl;
    if (mo==1&&c01<c1) ma+=a1[++c01];
    //cout<<"c01:"<<c01<<" c02:"<<c02<<" mo:"<<mo<<" ma:"<<ma<<endl;
    sort(ax+1,ax+1+n,cmp);
    mo=m;
    for (i=1;i<=n&&mo>0;i++)
    {
        if (ax[i].ye<=mo)
        {
            mo-=ax[i].ye;
            max1+=ax[i].o;
        }
    }
    //cout<<ma<<" "<<max1<<endl;
    if (ma==max1) ans++;
}
void dfs(long long i)
{
    //cout<<"*";
    if (i==n+1)
    {
        sort(a1+1,a1+1+c1,cmp2);
        sort(a2+1,a2+1+c2,cmp2);
        //cout<<"*"<<endl;
        //for (i=1;i<=c1;i++) cout<<a1[i]<<" ";
        //cout<<endl;
        //for (i=1;i<=c2;i++) cout<<a2[i]<<" ";
        //cout<<endl<<"*"<<endl;
        deal();
        return;
    }
    a12[i]=1;
    c1++;
    a1[c1]=a[i];
    //cout<<c1<<" "<<a12[n]<<endl;
    //cout<<a[i]<<" "<<a1[c1]<<" "<<c1<<" "<<a12[i];
    dfs(i+1);
    //cout<<"*";
    a1[c1]=0;
    c1--;
    a12[i]=2;
    c2++;
    a2[c2]=a[i];
    dfs(i+1);
    a2[c2]=0;
    c2--;
    a12[i]=0;
    /*cout<<"############";
    sort(a1+1,a1+1+c1,cmp2);
    sort(a2+1,a2+1+c2,cmp2);
    cout<<"c1:"<<c1<<" c2:"<<c2<<endl;*/
    for (i=1;i<=c1;i++) a1[i]=0;
    //cout<<endl;
    for (i=1;i<=c2;i++) a2[i]=0;
    c1=0;
    c2=0;
    //cout<<"############";*/
    return;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    long long c,t,i;
    cin>>c>>t;
    while (t--)
    {
        cin>>n>>m;
        for (i=1;i<=n;i++) cin>>a[i];
        dfs(1);
        cout<<ans%998244353<<endl;
    }
    return 0;
}
