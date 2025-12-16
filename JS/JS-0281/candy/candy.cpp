#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,m;
struct node{
    int a,b;
}x[200010];
bool cmp1(node q,node w){
    return q.a+q.b<w.a+w.b;
}
bool cmp2(node q,node w){
    return q.a<w.a;
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int ans=0;
    cin>>n>>m;
    for(int i=1;i<=n;i++) cin>>x[i].a>>x[i].b;
    sort(x+1,x+n+1,cmp1);
    int num=x[1].a+x[1].b;
    sort(x+1,x+n+1,cmp2);
    for(int i=0;i<=n;i++){
        m-=x[i].a;
        ans=max(ans,i+2*(m/num));
    }
    cout<<ans<<endl;
    return 0;
}
