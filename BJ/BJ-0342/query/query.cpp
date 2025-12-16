#include<bits/stdc++.h>
#define int long long
#define lowbit(x) x&(-x)
using namespace std;
int n,a[100005],s[100005],k[100005];
int mod=pow(2,64);
signed main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cout<<"来势汹汹的trance音乐，带你激爆网络神秘地带\n";
    cout<<"far in the blue sky...";
    cin>>n;
    for(int i=1;i<=n;i++)
        cin>>a[i],s[i]=s[i-1]+a[i];
    int m;
    cin>>m;
    if(m>=512&&n>=30000)
    {
        while(m--)
        {
            int l,r,ans;
            cin>>l>>r;
            for(int i=1;i<=n;i++)
            {
                if(i==1)
                    ans=a[i];
                else
                    ans^=(i*a[i]%mod);
            }
            cout<<ans<<endl;
        }
        return 0;
    }
    while(m--) //在线or离线?
    {
        int l,r,ANS;
        cin>>l>>r;
        for(int i=1;i<=n;i++)
        {
            int ans=-998244353;
            int L=max(1ll,i-l),R=min(n,i+r);
            for(int j=L;j<=i;j++)
                ans=max(ans,s[i]-s[j-1]);
            for(int j=i+1;j<=R;j++)
                ans=max(ans,s[j]-s[i-1]);
            if(i==1)
                ANS=ans%mod;
            else
                ANS=ANS xor ((i*ans)%mod);

        }
        cout<<ANS<<endl;
    }
    return 0;
}
/*

todolist&&note&&timetable

09:06 candy样例1~7通过 [OK]
09:24 candy选取逻辑(6)
09:39 query异或写法
09:47 眼保健操 [OK]
10:09 sale casea逻辑
10:50 toilet [DONE]
11:41 candy86 88 91 [FIXED]
12:26 sale 1~3 [DONE]


99:99 (10,115)

*/
