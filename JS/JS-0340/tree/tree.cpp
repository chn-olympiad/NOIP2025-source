#include<bits/stdc++.h>
using namespace std;
const int N=8e3+7;
int n,m;
int a[N],fu[N];
bool flag[N];
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t;
    cin>>t;
    while(t--)
    {
        cin>>n>>m;
        for(int i=2;i<=n;i++) scanf("%d",&fu[i]);
        if(m==1) cout<<n+1+n<<endl;
        if(m==2)
        {
            int ans=0;
            memset(flag,0,sizeof(flag));
            for(int i=1;i<=n;i++)
            {
                flag[fu[i]]=true;
            }
            for(int i=1;i<=n;i++)
            {
                if(flag[i]==false) ans++;
            }
            if(ans==n-1) ans+=2;
            else ans=ans+3+2*(n-ans-1);
            cout<<ans+n<<endl;
        }
    }
    return 0;
}
