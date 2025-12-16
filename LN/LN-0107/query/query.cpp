#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll n,a[100005],qzh[100005],mxn[100005],q;
const unsigned ll MOD=18446744073709551603;
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
        qzh[i]=qzh[i-1]+a[i];
    }
    cin>>q;
    while(q--)
    {
        memset(mxn,0xcf,sizeof(mxn));
        ll l,r;
        cin>>l>>r;
        for(int len=l;len<=r;len++)
        {
            for(int i=1;i<=n-len+1;i++)
            {
                int j=i+len-1;
                ll gxz=qzh[j]-qzh[i-1];
                for(int k=i;k<=j;k++)
                {
                    mxn[k]=max(gxz,mxn[k]);
                    mxn[k]=(mxn[k]+MOD)%MOD;
                }
            }
        }
        ll ans=0;
        for(int i=1;i<=n;i++)
        {
            ans=ans^((i*mxn[i]+MOD)%MOD);
        }
        cout<<(ans+MOD)%MOD<<"\n";
    }
    return 0;
}
/*
ran jin le
100+24+0+0=124
ccf da du yi dian ba
jin nian csps na me di ni ye jiang dian ba
sto CCF orz
NOIP2025 rp++
*/
