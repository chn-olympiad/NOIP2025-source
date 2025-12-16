#include<bits/stdc++.h>
using namespace std;
int x[250000],y[250000],gs[250000];
int n,m,ans=0;
void dfs(int money,int use_money,int ks){
    if(money<use_money){
        ans=max(ans,ks-1);
        return;
    }
    for(int i=1;i<=n;i++){
            //cout<<gs[i]<<" ";
        if(gs[i]%2==0){

                gs[i]++;
                dfs(money-use_money,x[i],ks+1);
                gs[i]--;

        }else{

                gs[i]++;
                dfs(money-use_money,y[i],ks+1);
                gs[i]--;

        }
    }
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);

    cin>>n>>m;
    int minn=10000000;
    for(int i=1;i<=n;i++){
        cin>>x[i]>>y[i];
        minn=min(minn,x[i]);
    }
    if(n<50){
        dfs(m,0,0);
    }else{
        cout<<m/minn;
    }

    cout<<ans;
    return 0;
}
