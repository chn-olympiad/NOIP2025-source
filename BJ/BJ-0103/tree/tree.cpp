#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll n,m,T,ans;
ll fa[8005];
ll sum[8005],v[8005],use[8005];
vector<ll>son[8005];
inline void buil(int x){
    if(x==0)return;
    v[fa[x]]=max(v[fa[x]],v[x]+1);
    buil(fa[x]);
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%lld",&T);
    while(T--){
        ans=0;
        fa[1]=0;
        scanf("%lld%lld",&n,&m);
        for(int i=2;i<=n;i++){
            ll x;scanf("%lld",&x);
            sum[x]++;
            fa[i]=x;
            son[x].push_back(i);
        }

        for(int i=1;i<=n;i++){
            if(sum[i]==0){
                v[i]=use[fa[i]];
                if(!use[fa[i]])ans++;
                buil(i);
                use[fa[i]]++;
//                cout<<i<<" "<<v[i]<<endl;//
            }
        }

        for(int i=1;i<=n;i++){
 //           cout<<v[i]<<" ";
            for(int j=0;j<son[i].size();j++){
                if(sum[son[i][j]]>0){
                    ans+=v[son[i][j]]+1;
                }
            }
        }

        printf("%lld\n",ans+v[1]+1);

        for(int i=1;i<=n;i++){
            son[i].clear();
            sum[i]=0;
            use[i]=0;
            v[i]=0;
        }
    }
    return 0;
}