#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
#define LL long long
namespace sjr3065335594 {

int n;
LL m;
struct Node {
    int x,y;

}a[N];
bool cmp1(Node a,Node b) {
    return a.x+a.y<b.x+b.y;
}
bool cmp2(Node a,Node b) {
    return a.x<b.x;
}
LL calc(LL s,int w) {
    LL res=0;
    res=s/w*2;
    s%=w;
    if(s>=a[1].x)res++;
    return res;
}
int main() {
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++)
        cin>>a[i].x>>a[i].y;
    sort(a+1,a+n+1,cmp1);
    int val=a[1].x+a[1].y;
    LL sum=0,ans=0;
    ans=max(ans,calc(m,val));
    sort(a+2,a+n+1,cmp2);
    for(int i=2;i<=n;i++) {
        sum+=a[i].x;
        ans=max(ans,calc(m-sum,val)+i-1);
    }
    cout<<ans<<'\n';
    return 0;

}

}

int main() {
    return sjr3065335594::main();
}
