#include<bits/stdc++.h>
using namespace std;
int n,Q,L,R,a[50005],sum[50005],ans;
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;++i){cin>>a[i];sum[i]=sum[i-1]+a[i];}
    cin>>Q;
    while(Q--)
    {
        for(int i=1;i<=n;++i)a[i]=0;
        cin>>L>>R;
            int j=1,len=L,pp,k;
            deque<int>q;
            q.push_back(1);
            while(!q.empty()&&j<=n)
            {
                while(j>q.front()+len-1&&!q.empty())q.pop_front();
                pp=j+len-1;
                if(pp<=n)
                {
                    k=sum[pp]-sum[j-1];
                    while(!q.empty()&&sum[q.back()+len-1]-sum[q.back()-1]<=k)q.pop_back();
                    q.push_back(j);
                }
                a[j]=sum[q.front()+len-1]-sum[q.front()-1];
                j++;
            }
            ans=a[1];
            for(int i=2;i<=n;++i)ans=ans^a[i];
            cout<<ans<<'\n';
    }
    return 0;
}
