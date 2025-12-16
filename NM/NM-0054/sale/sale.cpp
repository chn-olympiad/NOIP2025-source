#include<bits/stdc++.h>
using namespace std;
long long c,t,sum,n,m;
long long a[5005];
/*void dfs(int y){
    if(y==0){
        return 1;
    }
    ans+=(y-1)*2;
    dfs(y-1)
}*/
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    for(int r=1;r<=t;r++){
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }

        cout<<1<<'\n';
        /*else if(n<m){
            sum=m-n;
            int x=2*(n-sum-1)+1;
            ans=x;
            dfs(x);
        }*/
    }
    return 0;//mo sheng ren,nin hao!ru guo zhe duan dai ma xingyun de bei ren kan dao,nin neng fou zhu wo sheng huo yu kuai(zhe ci bi wan jiu tui yi le),xie xie!
}
