#include<bits/stdc++.h>
using namespace std;

int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    long long m,n,k = 999999999999999999,ans=0,po=0;
    cin >> n >> m;
    int data[n+3],dat[n+3];
    for(int i = 1; i <= n; i++)
    {
        cin >> data[i];
        cin >> dat[i];
        long long t = data[i] + dat[i];
        if(t < k)
        {
            po = i;
            k = t;
        }
    }
    po = data[po];
    sort(data+1,data+n+1);

    int p = 1;
    while(1)
    {
        if(data[p] <= m && p <= n && data[p] < po)
        {
            m -= data[p];
            ans++;
            p++;
        }
        else if(k<=m)
        {
            m -= k;
            ans += 2;
        }
        else
        {
            cout << ans;
            break;
        }
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
