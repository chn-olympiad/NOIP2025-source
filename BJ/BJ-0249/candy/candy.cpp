#include<bits/stdc++.h>

using namespace std;
int n,m;
struct candy
{
    int a;
    int b;
};
candy node[10000];

int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=0;i<n;i++)
    {
        cin>>node[i].a>>node[i].b;
    }
    int ans[m+1]={0};
    int typ[m+1]={0};
    int val;
    for(int i=0;i<n;i++)
    {
        memset(typ,0,sizeof(typ));
        for(int j=node[i].a;j<=m;j++)
        {
            if(typ[j-node[i].a]==0||typ[j-node[i].a]==2)
            {
                if(ans[j]>=ans[j-1]&&ans[j]>=ans[j-node[i].a]+1)
                {
                    if(ans[j]==ans[j-1]&&typ[j-1]==1)
                    {
                        typ[j]=2;
                    }
                    if(ans[j]==ans[j-node[i].a]+1)
                    {
                        typ[j]=2;
                    }
                }
                else
                {
                    if(ans[j-1]>=ans[j-node[i].a]+1)
                    {
                        ans[j]=ans[j-1];
                        typ[j]=typ[j-1];
                        if(ans[j-1]==ans[j-node[i].a]+1)
                        {
                            typ[j]=2;
                        }
                    }
                    else
                    {
                        ans[j]=ans[j-node[i].a]+1;
                        typ[j]=1;
                    }
                }

            }
            if(typ[j-node[i].b]==1||typ[j-node[i].b]==2)
            {
                if(ans[j-node[i].b]+1>=ans[j])
                {
                    if(ans[j-node[i].b]+1==ans[j])
                    {
                        typ[j]=2;
                    }
                    else
                    {
                        ans[j]=ans[j-node[i].b]+1;
                        typ[j]=0;
                    }
                }
            }
        }
    }
    cout<<ans[m];
    fclose(stdin);
    fclose(stdout);
    return 0;
}
