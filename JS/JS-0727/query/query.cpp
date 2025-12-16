#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int a[50005];
int ans[50005];
unsigned long long ans2[50005];
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int n;
    cin>>n;
    for(int i=1;i<=n;i++)
        cin>>a[i];
    int q;
    int l1,r1;
    cin>>q;
    while(q--)
    {
        int s;
        cin>>l1>>r1;
        for(int i=1;i<=n;i++)
            ans[i]=-100000;
        for(int l=1;l<=n;l++)
            for(int r=l;r<=n;r++)
                if(r-l+1>=l1&&r-l+1<=r1)
                {
                    s=0;
                    for(int i=l;i<=r;i++)
                        s+=a[i];
                    for(int i=l;i<=r;i++)
                        ans[i]=max(ans[i],s);
                }
        unsigned long long ans1=0;
        for(int i=1;i<=n;i++)
            ans2[i]=ans[i];
        for(int i=1;i<=n;i++) ans1=(ans1^(i*ans2[i]));
        cout<<ans1<<"\n";
    }
    return 0;
}