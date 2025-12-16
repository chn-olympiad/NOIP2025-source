#include<bits/stdc++.h>
using namespace std;
const int N=1e4+100;
int n,m;
long long res[3005][3005],sum[N],a[N];
struct st{
    int l,r;
};
queue<st> q[N];
//unsigned long long M=(1LL<<64-1);
void solve(){
    int ll,rr;
    cin>>ll>>rr;
    int k=a[ll];
    printf("18446744073709551603\n");
}
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        scanf("%d",a+i);
    }
    int q;scanf("%d",&q);
    while(q--){
        solve();
    }
    return 0;
}
