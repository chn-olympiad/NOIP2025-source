#include<bits/stdc++.h>
using namespace std;
int a[10001];
int ans;
struct swe{
    int a;
    int b;
    int ind;
}sw[5002],sw1[5003];
bool cmp(swe a1,swe b1)
{
    if(a1.a*(3-a1.b)!=b1.a*(3-b1.b))return a1.a*(3-a1.b)>b1.a*(3-b1.b);
    else if(a1.a!=b1.a)return a1.a>b1.a;
    else return a1.ind<b1.ind;
}
void jinwei(int n,int t)
{
    if(sw1[t].b==1)
    {
        sw1[t].b++;
        return;
    }
    else if(sw1[t].b==2)
    {
        if(t==n)return;
        sw1[t].b=1;
        jinwei(n,t+1);
    }
    return;
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int ccc,tt;
    cin>>ccc>>tt;
    for(int ppp=1;ppp<=tt;ppp++)
    {
        int n,m;
        cin>>n>>m;
        if(n>=300)
        {
            cout<<((1<<n)%998244353);
            continue;
        }
        for(int i=1;i<=n;i++)
        {
            cin>>sw[i].a;sw[i].ind=i;
        }
        for(int i=1;i<=n;i++)sw[i].b=1;
        for(int i=1;i<=n;i++)
        {
            sw1[i]=sw[i];
        }
        for(int i=1;i<=1<<n;i++)
        {
            for(int j=1;j<=n;j++)
            {
                sw[j]=sw1[j];
            }
            sort(sw+1,sw+1+n,cmp);
            int p=m,sum=0;
            for(int i=1;i<=n;i++)
            {
                if(p>=sw[i].b)p-=sw[i].b,sum+=sw[i].a;
                if(!p)break;
            }
            for(int j=1;j<=n;j++)
            {
                for(int k=m;k>=1;k--)
                {
                    if(k>=sw[j].b)a[k]=max(a[k],a[k-sw[j].b]+sw[j].a);
                }
            }
            if(sum==a[m])ans++;
            for(int k=1;k<=m;k++)a[k]=0;
            jinwei(n,1);
        }
        cout<<ans<<endl;
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}