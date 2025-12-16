#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
struct node{
    int x,y;
}a[N];
int n,m;
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin>>n>>m;
    int mn=1e18;
    int ans=0,pre=0,vx=0,flag=0;
    for(int i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y;
        mn=min(mn,a[i].x+a[i].y);
    }
    sort(a+1,a+n+1,[](node x,node y){return x.x<y.x;});
    ans=(m/mn)*2;
    for(int i=1;i<=n;i++){
        if((!flag)&&(a[i].x+a[i].y==mn)){
            vx=a[i].y;
            flag=1;
        }
        pre+=a[i].x;
        if(pre>m) break;
        if(flag){
            int tmp=((m-pre)/mn)*2;
            if((m-pre)%mn>=vx) tmp++;
            ans=max(ans,tmp+i);
        }else{
            int tmp=((m-pre)/mn)*2;
            ans=max(ans,tmp+i);
        }
    }
    cout<<ans<<"\n";
}