#include<bits/stdc++.h>
using namespace std;

const int MAX = 5e4 + 5;
__int128 MOD = 1;

int a[MAX];
long long qzh[MAX];

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);

    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);

    for(int i = 1;i <= 64;i++) MOD=MOD*2;
    int n;
    cin>>n;
    long long tmpacc = 0;
    for(int i = 1;i <= n;i++)
    {
        cin>>a[i];
        tmpacc+=a[i];
        qzh[i] = tmpacc;
    }
    qzh[0] = 0;
    int q;
    cin>>q;
    while(q--)
    {
        int L,R;
        cin>>L>>R;
        
        __int128 res = 0;
        for(int i = 1;i <= n;i++)
        {
            long long maxnum = -1000000ll;
            for(int j = 1;j <= n;j++)
            {
                if(abs(i-j)+1 > R || abs(i-j)+1 < L)continue;
                if(j > i)
                    maxnum = max(maxnum,qzh[j] - qzh[i-1]);
                else
                    maxnum = max(maxnum,qzh[i] - qzh[j-1]);
            }
            //cout<<maxnum<<endl;
            if(i == 1)res = maxnum;
            else
            {
                long long m = ((long long)i*maxnum);
                res= res^m;
            }
        }
        res+=MOD;
        res%=MOD;
        int a[23];
        int tcnt = 0;
        //res = MOD;
        while(res!=0)
        {
            tcnt++;
            a[tcnt] = (int)(res%10);res/=10;

        }
        for(int i = tcnt;i >= 0;i--)
        {
            cout<<a[i];
        }
        cout<<"\n";
    }
    return 0;
}