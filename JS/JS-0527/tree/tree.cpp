#include<bits/stdc++.h>
using namespace std;
int t,n,m,f[8001],w[8001],a[8001],s,k,sum,ans,l;
vector<int>z[8001];
void dig(int u){
    a[++s]=w[u];
    for(int i=0;i<z[u].size();i++) dig(z[u][i]);
    return ;
}
void suan(){
    sum=0;
    for(int i=1;i<=n;i++){
        k=s=0;
        dig(i);
        while(k<=s+1){
            l=0;
            for(int j=1;j<=s;j++) if(k==a[j]){
                l=1;
                break;
            }
            if(!l) break;
            k++;
        }
        sum+=k;
    }
    ans=max(ans,sum);
    return ;
}
void ding(int a,int ma){
    if(a==n){
        suan();
        return ;
    }
    for(int i=0;i<=ma+1;i++) w[a+1]=i,ding(a+1,max(m,i));
    return ;
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%d",&t);
    while(t--){
        ans=0;
        scanf("%d%d",&n,&m);
        for(int i=2;i<=n;i++) scanf("%d",&f[i]),z[f[i]].push_back(i);
        ding(0,0);
        printf("%d\n",ans+1);
    }
    return 0;
}
