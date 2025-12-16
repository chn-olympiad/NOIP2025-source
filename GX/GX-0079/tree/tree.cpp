#include <bits/stdc++.h>
using namespace std;

int a[8001];
int n,h;

int c(int x){
    int ans=0;
    for(int i=1;i<=n;i++){
        if(a[i]==x){
            ans++;
        }
    }
}
void p(){
    int ans=0;
    cin>>n>>h;
    a[1]=0;
    for(int i=2;i<=n;i++){
        cin>>a[i];
    }
    for(int i=2;i<=n;i++){
        int x=c(i);
        if(x){
            ans+=x;
        }
    }
    ans*=5;
    ans/=8;
    sqrt(ans);
    cout<<ans<<endl;
}
int main(){
    freopen("tree1.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t;
    cin>>t;
    for(int i=1;i<=t;i++){
        p();
    }
    return 0;
}
