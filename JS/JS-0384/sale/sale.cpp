#include <bits/stdc++.h>
#define int long long
#define mod 998244353
using namespace std;
int c,t;
int n,m;
int ans2=0,ans=0;
struct node{
    int a;
    int id;
};
node a[50010];

int ksm(int a,int b)
{
    int aa=a,now=1;
    while(b)
    {
        if((b&1)==1) now=(now*aa)%mod;
        b>>=1;
        aa=aa*aa%mod;
    }
    return now;
}
bool cmp(node a,node b)
{
    if(a.a!=b.a) return a.a<b.a;
    else return a.id>b.id;
}
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    //cout<<ksm(1,0)<<endl;
    if(c==0 || (c>=7 && c<=9) || (c>=14 && c<=15))
    {
        while(t--)
        {
            cin>>n>>m;
            ans=0,ans2=0;
            for(int i=1;i<=n;i++)
            {
                cin>>a[i].a;
                a[i].id=i;
            }
            sort(a+1,a+n+1,cmp);
            /*
            if(t==tt)
            {
                for(int i=1;i<=n;i++)
                {
                    cout<<a[i].a<<"*"<<endl;
                }
            }
            */
            double maxx=a[n].a*1.0/2*1.0;
            //cout<<a[n].a<<"*"<<endl;

            int num=0;
            //if((a[1].a*1.0)>=maxx && a[1].a<a[n].a ) ans2=1;
            for(int i=1;i<=n-1;i++)
            {
                //cout<<fixed<<setprecision(4)<<a[i].a*1.0<<endl;
                if(a[i].a*1.0<=maxx) continue;

                if(i==1 && a[i].a*1.0>maxx)
                {
                    ans2=0;
                    continue;
                }
                /*
                if(a[i].a==a[n].a)
                {
                    ans2++;
                    continue;
                }
                */
                for(int j=i-1;j>=1;j--)
                {
                    if(a[j].a+a[i].a<a[n].a)
                    {
                        num=j;
                        ans2=(ans2+ksm(2,num)%mod)%mod;
                        break;
                    }
                }
            }
            ans=(ans+ksm(2,n)%mod)%mod;
            cout<<((ans-ans2)%mod+mod)%mod<<'\n';
        }
    }
    return 0;
}









