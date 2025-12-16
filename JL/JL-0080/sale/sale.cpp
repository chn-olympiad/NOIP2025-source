#include<bits/stdc++.h>
using namespace std;
bool cmp(int x,int y){
    return x>y;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
int ans=0;
    int c,t;
    cin>>c>>t;
    int n,m;
    cin>>n>>m;
    int a[12000];
    for(int i=1;i<=n;i++)
        cin>>a[i];
    sort(a+1,a+n+1,cmp);
    for(int i=1;i<=n;i++){
        if(m==0)break;
        ans+=a[i];
        m--;
    }
    cout<<ans;
}
