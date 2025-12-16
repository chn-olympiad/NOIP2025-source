#include<bits/stdc++.h>
using namespace std;
const int N=5010;
int n,m,a[N],t,c,b[N];
bool cmp(int x,int y){
    return x>y;
}
long long random(long long x){
    return (long long)rand()*rand()%x;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        random(t*n*m);
    }
    return 0;
}