#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+5;
int n,m,c,t;
int a[N];
int w[N];
void dfs(int x){
    if(x==n+1){


    }
    w[x]=1;
    dfs(x+1);
    w[x]=2;
    dfs(x+1);
}
void subtask1(){
    dfs(1);

}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        cout<<pow(2,n)<<endl;
    }

    fclose(stdin);
    fclose(stdout);
    return 0;
}



