#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=8888;
int p[N],c[N];
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;
    scanf("%d",&T);
    
    while(T--)
    {
        int n,m;
        scanf("%d%d",&n,&m);
        int cnt=0;
        for(int i=2;i<=n;i++)
        {
            scanf("%d",&p[i]);
            if(p[i]==1) cnt++;
            else{
                c[p[i]]++;
            }
        } 
        if(m<=2)
        {
            cerr<<cnt<<' '<<n-cnt-1<<endl;
            for(int i=1;i<=n;i++)if(c[i]) cout<<i<<' '<<c[i]<<endl;
        }
    }
    return 0;
}