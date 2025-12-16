#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10;
struct node{
    int x,y,v,type;
}c[N*2];
bool cmp(node a,node b){
    if(a.type==b.type){
        return a.v<b.v;
    }
    else if(a.type==1&&b.type==2){
        return a.v*2<b.v;
    }
    return a.v<b.v*2;
}
int n,m,ans,res,x[N],y[N];
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>c[i].x>>c[i].y;
        c[i+n].x=c[i].x;
        c[i+n].y=c[i].y;
        c[i].v=c[i].x+c[i].y;
        c[i+n].v=c[i].x;
        c[i].type=2;
        c[i+n].type=1;
    }
    sort(c+1,c+n+n,cmp);
    for(int i=1;i<=2*n;i++){
        if(m<c[i].v&&c[i].type==1){
            if(c[i].type==1){
                break;
            }
            else if(c[i].type==2){
                if(m<c[i].x){
                    break;
                }
                else{
                    m-=c[i].x;
                    ans++;
                }
            }
        }
        if(c[i].type==1){
            ans++;
            m-=c[i].v;
        }
        else if(c[i].type==2){
            ans+=(m/c[i].v)*2;
            m-=(m/c[i].v)*c[i].v;
            if(m>=c[i].x){
                ans++;
                m-=c[i].x;
            }
        }
    }
    cout<<ans<<"\n";
    return 0;
}