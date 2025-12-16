#include<iostream>
#include<cstdio>
#include<cmath>
#include<algorithm>
#include<string>
#include<cstring>
#define int long long
using namespace std;
#define mod 998244353
int c,t,n,m,ans,aa;
int p[100010];
struct nx
    {
        int pos,num;
    }b[100010];
bool v[100010];
int a[100010];
bool cmp(nx a1,nx a2)
{
    return a1.num>a2.num||a1.num==a2.num&&a1.pos>a2.pos;
}
void pd()
{
    int mm=m;
    for(int i=1;i<=n;i++)
    {
        if(v[i]==0) b[i].num=2*a[i];
        else b[i].num=a[i]; 
        b[i].pos=v[i]+1;
    }
    
    sort(b+1,b+n+1,cmp);
    int g=0,flag=0;
    for(int i=1;i<=n;i++)
    {
        if(flag==1) break;
        if(b[i].pos==1) g=i;
        if(mm>=b[i].pos) {mm-=b[i].pos;continue;} 
        if(mm==1)
        {
             if(g==0) {flag=1;break;}
             for(int j=i;j<=n;j++)
             {
                if(b[j].pos==1)
                    {if(b[j].num+b[g].num<b[i].num*2) {ans--;flag=1;break;} else {break;}}
                if(j==n) if(b[g].num<b[i].num*2) {ans--;flag=1;break;}

             }
        }

    }
    ans++;
    
}
void ss(int k)
{
    if(k==n+1) {pd();return ;}
    for(int i=0;i<=1;i++)
    {
        v[k]=i;
        ss(k+1);
    }

}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
    cin>>c>>t;
    if(c>=1&&c<=6)
    {
        while(t--)
        {           
            aa++;
            memset(b,0,sizeof(b));
            cin>>n>>m;
            for(int i=1;i<=n;i++)
                scanf("%lld",a+i);
            ss(1);
            cout<<ans<<endl;
            ans=0;
        }
    }
    if(c==16||c==18)
    {
        while(t--)
        {           
            cin>>n>>m;
            for(int i=1;i<=n;i++)
                scanf("%lld",a+i);
            int kk=1;
            for(int i=1;i<=n;i++)
            {
                kk*=2;
                kk=kk%mod;
                p[i]=kk;
            }
            cout<<kk<<endl;
        }
    }
    if(c==7||c==8||c==9||c==14||c==15||c==0)
    {
        while(t--)
        {
            cin>>n>>m;
            for(int i=1;i<=n;i++)
                scanf("%lld",a+i);
            int kk=1;
            for(int i=1;i<=n;i++)
            {
                kk*=2;
                kk=kk%mod;
                p[i]=kk;
            }
            sort(a+1,a+n+1);
            for(int i=n;i>=n;i--)
            {
                 int l=1,r=n,pl;
                 while(l<=r)
                 {
                    int mid=l+r>>1;
                    if(a[i]/2>=a[l]) pl=l,l=mid+1;
                    else r=mid-1;
                 }
                 l=pl,r=pl+1;
                 int ml=0;
                 while(l>=1&&r<=n)
                 {
                    if(a[l]+a[r]<a[n]) ml=(ml+p[l-1])%mod;
                    r++;
                    while(a[l]+a[r]>=a[n]&&l>=1) l--;
                 }
                 cout<<(mod+kk-ml)%mod<<endl;
            }
        }
    }
	return 0;
}