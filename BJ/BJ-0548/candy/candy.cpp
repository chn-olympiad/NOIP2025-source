//8:44 AC
#include <bits/stdc++.h>
#define int long long
#define double long double
#define endl "\n"
#define fst first
#define sec second
using namespace std;
const int inf=1e18;
int n,m,ans=-inf;
struct Node{
    int x,y;
}a[111111];
bool cmp1(Node x,Node y){
    if(x.x+x.y==y.x+y.y){
        return x.x<y.x;
    }
    return x.x+x.y<y.x+y.y;
}
bool cmp2(Node x,Node y){
    return x.x<y.x;
}
int cal(int x){
    int ret=0;
    int tmp=x/(a[1].x+a[1].y);
    ret+=tmp*2;
    if(x%(a[1].x+a[1].y)>=a[1].x){
        ret++;
    }
    return ret;
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y;
    }
    sort(a+1,a+n+1,cmp1);
    sort(a+2,a+n+1,cmp2);
    ans=(int)(m/(a[1].x+a[1].y))*2;
    int sum=0;
    for(int i=2;i<=n;i++){
        sum+=a[i].x;
        ans=max(ans,cal(m-sum)+i-1);
    }
    cout<<ans;
    return 0;
}
/*
g++ -O2 -std=c++14 -static -o a candy.cpp
./a
diff out.out candy?.ans
*/
