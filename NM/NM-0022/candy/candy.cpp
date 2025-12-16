#include<bits/stdc++.h>
using namespace std;
int main(){
    freopen("candy.in","w",stdin);
    freopen("candy.out","r",stdout);
    int n,m;
    cin>>n>>m;
    int a,b;
    cin>>a;cin>>a;b=a;
    for(int i=1;i<n;i++){
        cin>>b;cin>>b;a=min(a,b);
    }
    cout<<m/a;
    fclose(stdin);
    fclose(stdout);
    return 0;
}
