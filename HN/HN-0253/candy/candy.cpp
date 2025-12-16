#include<bits/stdc++.h>
using namespace std;
int n,m,w[100005],an;
struct y1y2{
    int y1,y2;

}d[100005];
bool cmp(y1y2 x,y1y2 y){
    if (x.y1+x.y2>y.y1+y.y2) return false;
}

int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>d[i].y1>>d[i].y2;
        w[i]=d[i].y1+d[i].y2;
    }
    sort(d+1,d+n+1,cmp);
    cout<<m/d[1].y1;

    return 0;
}
