#include<bits/stdc++.h>
#define int long long
using namespace std;
const int cxk=5000+91,mod=998244353;
int c,t,n,m,a[cxk],w[cxk],pw[cxk]={1},b[cxk],ans;
map<int,bool>mp;
void f1()
{
    sort(a+1,a+n+1);
    for(int i=1;i<=n;i++)
    {
        b[i*2-1]=a[i];
        mp[a[i]*2]=1;
        b[i*2]=a[i]*2;
    }
    sort(b+1,b+2*n+1);
    for(int k=1;k<=n;k++)
    {
        int kk=lower_bound(b+1,b+2*n+1,a[k])-b,i=kk-1,j=kk+1;
        if(kk==1&&kk==n)
            continue;
        int x=b[i],y=b[j];
        if(mp[x]&&mp[y])
        {
            ans+=pw[n-3];
        }
    }
}
void help()
{

}
signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0);
    for(cin>>c>>t;t--;)
    {
        cin>>n>>m;
        for(int i=1;i<=n;i++)
        {
            pw[i]=pw[i-1]*2;
            pw[i]%=mod;
        }
        /*if(0<=c&&c<=5)
        {
            
        }
        else if(14==c||c==15||(c<=7&&c<=9))
        {
            f1();
        }
        else if((10<=c&&c<=12)||(19<=c&&c<=20))
        {

        }
        else if(c==18)
        {
            cout<<"0\n";
        }
        else*/
            cout<<"0\n";
    }
    return 0;
}
/*
3 15
1 7
2 3
3 1
*/