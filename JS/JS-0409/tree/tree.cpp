#include<bits/stdc++.h>
#define M 8005
using namespace std;
int T,n,m,p[M];
inline int qp(int a,int b){
    int res=1;
    while(b){
        if(b&1) res=res*a;
        a=a*a,b=b>>1;
    }
    return res;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>T;
    while(T--){
        cin>>n>>m;
        for(int i=1;i<=n;i++) cin>>p[i];
        cout<<qp(2,m)<<'\n';
    }
    return 0;
}