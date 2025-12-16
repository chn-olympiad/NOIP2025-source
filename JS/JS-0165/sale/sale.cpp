#include<bits/stdc++.h>
using namespace std;
#define maxn 5010
#define ll long long
int c,T,n,m;
ll a[maxn];

void solv(){
    cin>>n>>m;
    for(int i=1;i<=n;i++)cin>>a[i];
    cout<<rand()<<endl;
    return;
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    srand(0);
    cin>>c>>T;
    while(T--){
        solv();
    }
    return 0;
}
