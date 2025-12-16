#include<bits/stdc++.h>
using ll=long long;
using namespace std;
const int N=5050,mod=998244353;
int n,k;
int a[N];
ll ksm(ll a,ll b)
{
    ll res=1;
    while(b)
    {
        if(b&1)res=res*a%mod;
        a=a*a%mod;
        b>>=1;
    }
    return res;
}
struct node
{
    ll nw,ch;
}b[N];
bool cmp(node x,node y){return (x.nw!=y.nw)?(x.nw>y.nw):(x.ch>y.ch);}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int _,T;
    cin>>_>>T;
    while(T--)
    {
        cin>>n>>k;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
            a[i]*=2;
        }
        sort(a+1,a+n+1);
        if(_==18||k==2*n-1)cout<<ksm(2ll,n)%mod<<"\n";
        else if(n<=10)
        {
            ll ans=0;
            for(int i=0;i<(1<<n);i++)
            {
                for(int j=1;j<=n;j++)
                {
                    if((i>>(j-1))&1)b[j]={a[j],1};
                    else b[j]={a[j]/2,2};
                }
                sort(b+1,b+n+1,cmp);
                int kk=k;
                bool flg=1;
                ll r1=0,r2=0;
                for(int j=1;j<=n;j++)
                {
					//cout<<kk<<" "<<b[j].ch<< "\n";
                    if(kk==1&&b[j].ch==2)
                    {
                        if(r1==0)break;
                        
                        ll l=b[j].nw*2;
                        while(b[j].ch==2&&j<=n)j++;
                        if(j<=n)r2=r1,r1=b[j].nw;
                        //cout<<r1<<" "<<r2<<"\n";
                        if(r1+r2<l)
                        {
                            flg=0;
                            break;
                        }
                        
                    }
                    else
                    {
                        kk-=b[j].ch;
                        if(b[j].ch==1)
                        {
							r2=r1;
							r1=b[j].nw;
							
						}
                    }
                    
                    if(kk==0)break;
                }
                if(flg)ans++;
                if(ans>=mod)ans-=mod;
            }
            cout<<ans<<"\n";
        }
        else if(k==2*n-2)
        {
            if(a[1]>a[2]/2)cout<<ksm(2ll,n)-1<<"\n";
            else cout<<ksm(2ll,n)<<"\n";
        }
    }
    return 0;
}
/*
0 1
5 5
483903342 335678433 241951671 241951671 251607302
 */
