#include<bits/stdc++.h>
using namespace std;
const int maxn=50010+10;
const int mod=pow(2,64);
typedef long long ll;
ll a[maxn];
ll cnt[maxn];
ll ans[maxn];
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int n;
    cin>>n;
    for(int i=1;i<=n;i++)cin>>a[i];
    int q;
    cin>>q;
    while(q--)
    {
        ll sum=0;
        int L,R;
        cin>>L>>R;
        if(L==R)
        {
            int len=R;
            for(int i=1;i<=n-len+1;i++)cnt[i]=a[i]+a[i+1]+a[i+2];
            for(int i=1;i<=n;i++)
            {
                for(int j=i;j<=i+len-1;j++)
                {
                    if(cnt[i]>ans[j])ans[j]=cnt[i];
                }
            }
            for(int i=1;i<=n;i++)
            {
                ans[i]=(i*ans[i])%mod;
                sum=sum^ans[i];
            }
        }
        cout<<sum<<endl;
    }


}
