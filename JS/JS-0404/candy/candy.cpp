#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m;
int x[100010];
int y[100010];
int kb[100010];
int num[100010];
int sy;
int cnt=0;
int ans=0;
signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin >> n >> m;
    for(int i=1;i<=n;i++)
    {
        cin >> x[i] >> y[i];
        kb[i] = x[i]+y[i];
    }
    sort(kb+1,kb+1+n);
    sy = m;
    cnt = 0;
    for(int i=1;i<=n;i++)
    {
        num[i] = sy/kb[i];
        sy = sy%kb[i];
        cnt += num[i]*2ll;
    }
    ans = max(ans,cnt);
    int j = n;
    sort(x+1,x+1+n);
    for(int i=1;i<=n;i++)
    {
        while(sy+num[j]*kb[j] < x[i] && j>=1)
        {
            sy += num[j]*kb[j];
            cnt -= 2ll*num[j];
;            j--;           
        }
        if(j==0&&sy < x[i]) break;
        if(sy < x[i])
        {
            int sq = (x[i]-sy+kb[j]-1ll)/kb[j];
            sy += sq*kb[j];
            num[j] -= sq;
            cnt-=sq*2ll;
        }
        sy -= x[i];
        cnt++;
        ans = max(ans,cnt);
    }
    cout << ans << endl;
    return 0;
}