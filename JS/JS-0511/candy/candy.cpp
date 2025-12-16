#include<bits/stdc++.h>
using namespace std;
const int maxn = 1e5+10;
int n;
long long m;
struct Node{
    long long x;
    long long y;
};
vector<Node> a;
bool cmp1(Node A,Node B){
    if(A.x+A.y!=B.x+B.y)
        return A.x+A.y<B.x+B.y;
    return A.x>B.x;
}
bool cmp2(Node A,Node B){
    return A.x<B.x;
}
long long p,q;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d%lld",&n,&m);
    for(int i = 1;i<=n;i++){
        scanf("%lld%lld",&p,&q);
        a.push_back((Node){p,q});
    }
    sort(a.begin(),a.end(),cmp1);
    long long xx=a[0].x,yy=a[0].y,tot = a[0].x+a[0].y;
    unsigned long long ans = 0;
    sort(a.begin(),a.end(),cmp2);
    bool k = 0;
    unsigned long long maxans = 0,maxx = 0;
    for(int i = 0;i<n;i++){
        if(!k)if(a[i].x==xx&&a[i].y==yy){
            k=1;
            continue;
        }
        if(a[i].x*2>tot||m<a[i].x)break;
        m-=a[i].x;
        ans++;
        maxx = ans+(m/tot)*2+(m-tot*(m/tot)>=xx);
        if(maxx>maxans)maxans=maxx;
    }
    if(maxans!=0)cout<<maxans;
    else {
        unsigned long long tt = (m/tot)*2+(m-tot*(m/tot)>=xx);
        cout<<tt;
    }
    return 0;
}
