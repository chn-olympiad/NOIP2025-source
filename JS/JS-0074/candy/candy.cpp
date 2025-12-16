#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,m;
const int MAXN=1e5+5;
struct bot{
    int x;
    int y;
}a[MAXN],b[MAXN];
bool cmp(bot x,bot y){
    if (x.x+x.y!=y.x+y.y)return x.x+x.y<y.x+y.y;
    else return x.x<y.x;
}
bool cmp2(bot x,bot y){
    return x.x<y.x;
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>n>>m;
    for (int i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y;
        b[i].x=a[i].x;b[i].y=a[i].y;
    }
    sort(a+1,a+n+1,cmp);
    sort(b+1,b+n+1,cmp2);
    int cnt=0,now=1,now2=1;
    while(m>0){
        if (a[now].x+a[now].y<=m){
            int f=m/(a[now].x+a[now].y);
            m-=f*(a[now].x+a[now].y);
            cnt+=f*2;
            now++;
        }
        else if(b[now2].x<=m){
            m-=b[now2].x;
            int t;
            t=b[now2].y;
            b[now2].y=b[now2].x;
            b[now2].x=t;
            cnt++;
            sort(b+1,b+n+1,cmp2);
        }
        else{
            break;
        }
    }
    cout<<cnt;
    return 0;
}
