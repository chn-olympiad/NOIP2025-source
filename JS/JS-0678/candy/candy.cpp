#include<bits/stdc++.h>
using namespace std;
int n;
long long m,ans;
long long x[100005],y[100005];
bool flag=1;
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> n >> m;
    for(int i=1;i<=n;i++)
    {
        cin >> x[i] >> y[i];
        if(x[i]!=y[i])
        {
            flag=0;
        }
        y[i]+=x[i];
    }
    sort(y+1,y+n+1);
    ans+=m/y[1]*2ll;
    long long k=m/y[1];
    m=m%y[1];
    sort(x+1,x+n+1);
    int tmp=0;
    for(int i=1;i<=n;i++)
    {
        if(m>=x[i])
        {
            ans++;
            m-=x[i];
        }
        else
        {
            tmp=i;
            break;
        }
    }
    long long tot=m;
    for(int i=tmp;i<=n;)
    {
        long long cnt=0;
        k--;
        if(k<0)
        {
            break;
        }
        tot+=y[1];
        int idx=i;
        while(tot>=x[idx]&&idx<=n)
        {
            tot-=x[idx];
            idx++;
            cnt++;
        }
        if(cnt>=2ll)
        {
            ans-=2ll;
            ans+=cnt;
            i=idx;
        }
        else
        {
            while(idx<=n&&tot>=x[idx])
            {
                tot-=x[idx];
                idx++;
                ans++;
            }
            break;
        }
    }
    cout << ans;
    return 0;
}
