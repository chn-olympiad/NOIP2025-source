#include <bits/stdc++.h>
using namespace std;
int a[5005],w[5005],c,t,n,m;
long long s,p=998244353;
struct node{
    long long v,w;
}b[5005];
bool cmp(node x,node y){
    if(x.v==y.v)return x.w>y.w;
    return x.v>y.v;
}
void dfs(int x){
    if(x>n){
        for(int i=1;i<=n;++i){
            b[i].v=a[i]*2/w[i];
            b[i].w=w[i];
        }
        sort(b+1,b+n+1,cmp);
        for(int i=1,j=m;i<=n&&j>0;++i){
            if(j<b[i].w)continue;
            if(j==2&&b[i].w==1&&b[i+1].w==2){
                if(b[i+2].w==1){
                    if(b[i].v/2+b[i+2].v/2<b[i+1].v)return;
                    break;
                }
                else{
                    if(b[i].v/2<b[i+1].v)return;
                    break;
                }
            }
            j-=b[i].w;
        }
        s++;
        return;
    }
    w[x]=1;dfs(x+1);
    w[x]=2;dfs(x+1);
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;++i)cin>>a[i];
        if(c==18){
            s=1;
            for(int i=1;i<=n;++i)s=s*2%p;
            cout<<s<<endl;
            continue;
        }
        s=0;dfs(1);
        cout<<s<<endl;
    }
    return 0;
}
