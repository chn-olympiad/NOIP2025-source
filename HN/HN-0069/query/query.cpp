#include<bits/stdc++.h>
using namespace std;
using ull=unsigned long long;
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);

    int n;
    scanf("%d",&n);
    vector<int>a(n+1);
    for(int i=1;i<=n;i++)
        scanf("%d",&a[i]);
    vector<long long>sum(n+1);
    for(int i=1;i<=n;i++)
        sum[i]=sum[i-1]+a[i];
    vector<int>lg2(n+1);
    for(int i=2;i<=n;i++)
        lg2[i]=lg2[i>>1]+1;
    vector<vector<long long>>st(n+1,vector<long long>(lg2[n]+1));
    for(int i=1;i<=n;i++)
        st[i][0]=sum[i];
    for(int j=1;j<=lg2[n];j++)
        for(int i=1;i+(1<<j)-1<=n;i++)
            st[i][j]=max(st[i][j-1],st[i+(1<<(j-1))][j-1]);
    auto query=[&](const int &l,const int &r)->long long
    {
        int t=lg2[r-l+1];
        return max(st[l][t],st[r-(1<<t)+1][t]);
    };
    int q;
    scanf("%d",&q);
    while(q--)
    {
        int L,R;
        scanf("%d %d",&L,&R);
        ull ans=0;
        for(int i=1;i<=n;i++)
        {
            long long res=-1e18;
            for(int l=1;l<=i;l++)
            {
                int p=max(i,l+L-1),q=min(n,l+R-1);
                if(p>q)
                    continue;
                res=max(res,query(p,q)-sum[l-1]);
            }
            ull v=res;
            ans^=v*i;
        }
        printf("%llu\n",ans);
    }

    return 0;
}