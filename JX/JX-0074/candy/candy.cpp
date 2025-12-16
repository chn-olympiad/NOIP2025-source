#include<iostream>
#include<vector>
#include<set>
#include<queue>
#include<algorithm>
#include<stack>
#define maxn 100009
#define ui unsigned int
#define ui64 unsigned long long
#define i64 long long
using namespace std;
struct node{
    ui v,x,y;
};
ui64 mi2=100000000000000000,sum,n,m,ans;
vector<node> a;
int main(){
    freopen("candy.out","w",stdout);
    freopen("candy.in","r",stdin);
    cin>>n>>m;
    for(ui64 i=1,x,y;i<=n;i++){
        cin>>x>>y;
        a.push_back({x,x,y});
        mi2=min(mi2,(x+y));
    }
    sort(a.begin(),a.end(),[](node i,node j){return i.v<j.v;});
    int i=0;
    while(a[i].v+a[i+1].v<mi2){
        ans+=2;m=m-a[i].v-a[i+1].v;
        a[i].v=a[i].y,a[i+1].v=a[i+1].y;
        i+=2;
        if(i+1>=n) break;
    }
    ans+=(m-(m%mi2))/mi2*2,m%=mi2;
    while(m>=a[i].v){
        ans++,m-=a[i].v;
    }
    if(i-1>=0) if(m+a[i-1].x>=mi2){
        ans++;
    }
    cout<<ans;
}
