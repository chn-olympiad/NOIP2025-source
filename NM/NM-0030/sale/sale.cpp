#include<bits/stdc++.h>
using namespace std;
int w[1050];
const int inf=998244353;
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    //cout<<2%inf;
    int a,b;
    int n,m;
    int point,floor=2,result=1;
    cin>>a>>b;
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>w[i];
    }
    point=n;
    while(point!=0){
        if(point%2!=0){
            point-=1;
            result=(result%inf)*(floor%inf);
        }
        point=point/2;
        floor=(floor%inf)*(floor%inf);
    }
    //result=(result%inf)*(floor%inf);
    cout<<result;
    return 0;
}
