#include<bits/stdc++.h>
using namespace std;
#define int long long
const int maxn=1e5+13;
int a[maxn][2];
priority_queue<int>q;
signed main(){
    int n,m,minn=1e11,summ,ans=0;
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        int x,y;
        cin>>x>>y;
        q.push(0-x);
        minn=min(minn,x+y);
    }
    while(1){
        int u,v;
        u=0-q.top();
        q.pop();
        v=0-q.top();
        if(u+v<=minn){
            ans++;
            m-=u;
        }
        else{
            q.push(0-u);
            break;
        }

    }
    int zs=m/minn;
    m-=(zs*minn);
    ans=ans+zs*2;
    if(m>=0-q.top()) ans++;
    cout<<ans;
    return 0;

}
