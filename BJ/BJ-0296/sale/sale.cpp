#include<bits/stdc++.h>
using namespace std;
const long long mod=998244353;
const int N=5003;
long long n,m;
long long qp(long long A,long long B)
{
    long long res=1;
    while(B)
    {
        if(B&1)res=res*A%mod;
        A=A*A%mod;
        B>>=1;
    }
    return res;
}
void work()
{
    cin>>n>>m;
    vector<long long>a(n);
    for(int i=0;i<n;i++)
    {
        cin>>a[i];
    }
    sort(a.begin(),a.end(),greater<long long>());
    if(a[0]==a[n-1])
    {
        cout<<qp(2,n)<<'\n';
        return;
    }
    int cnt=0;
    for(int o=0;o<(1<<n);o++)
    {
        vector<pair<double,long long> >b(n);
        vector<long long>a1,a2;
        for(int i=0;i<n;i++)
        {
            b[i].first=a[i];
            b[i].second=a[i];
            if((o>>i)&1)
            {
                b[i].first/=2;
                a2.push_back(a[i]);
            }
            else
            {
                a1.push_back(a[i]);
            }
        }
        long long fin=0;
        for(long long j=-1,suma1=0;j<(int)a1.size();j++)
        {
            if(j>=0)suma1+=a1[j];
            for(long long k=-1,suma2=0;k<(int)a2.size();k++)
            {
                if(j+1+(k+1)*2>m)break;
                if(k>=0)suma2+=a2[k];
                fin=max(fin,suma1+suma2);
            }
        }
        sort(b.begin(),b.end(),greater<pair<double,long long> >());
        long long ans=0,sum=0;
        for(int i=0;i<n;i++)
        {
            if(sum+b[i].second/b[i].first<=m)
            {
                sum+=b[i].second/b[i].first;
                ans+=b[i].second;
            }
        }
        //cout<<ans<<' '<<fin<<'\n';
        if(ans==fin)cnt++;
    }
    cout<<cnt%mod<<'\n';
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int C,T;cin>>C>>T;
    while(T--)work();
    return 0;
}
/*
0 1
5 8
770036350 385018175 349865773 306627646 385018175
*/
