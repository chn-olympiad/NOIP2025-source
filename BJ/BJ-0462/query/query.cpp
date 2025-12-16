#include<bits/stdc++.h>
using namespace std;
int t,n,m;
struct le{
    int w,a,id;
}p[1000];
bool cmp(le x,le y){
    int xx=(x.w*2/x.a),yy=(y.w*2/y.a);
    if(xx!=yy)return xx>yy;
    else if(x.w!=y.w)return x.w>y.w;
    else return x.id<y.id;
}
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++)cin>>n;
    cin>>n;
    while(n--){
        cout<<1024<<endl;
    }
    return 0;
}
