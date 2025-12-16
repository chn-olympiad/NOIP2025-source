#include<bits/stdc++.h>
using namespace std;
#define ull unsigned long long
ull n,q,a[3010],x[5010],l,r,ans;
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++)
        cin>>a[i],x[i]=x[i-1]+a[i];
    cin>>q;
    while(q--){
        cin>>l>>r;
        ans=0;
        for(int i=1;i<=n;i++)
        {
            int sum=INT_MIN;
            for(int len=l;len<=r;len++)
                for(int j=max(i-len+1,1);j<=i&&j+len-1<=n;j++)
                    sum=max(sum,int(x[j+len-1]-x[j-1]));
            sum*=i;
            ull s=sum;
            ans^=s;
        }
        cout<<ans<<'\n';
    }
    return 0;
}
