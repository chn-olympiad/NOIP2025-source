#include<bits/stdc++.h>
using namespace std;
long long n,m,i,j,k,l,a[100009][2],ans,f[100009];
struct node{
    long long w,v,id;
    bool operator<(node a)const{
        if(a.w!=w)return a.w<w;
        return a.v>v;
    }
}x;
priority_queue<node>q,w;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(i=1;i<=n;i++)cin>>a[i][0]>>a[i][1];
    for(i=1;i<=n;i++){
        w.push({a[i][0]*2,1,i});
        w.push({a[i][0]+a[i][1],2,i});
        q.push({a[i][0]*2,1,i});
        q.push({a[i][0]+a[i][1],2,i});
    }
/*    while(!w.empty()){
        cout<<w.top().w<<" "<<w.top().v<<" "<<w.top().id<<"\n";
        w.pop();
    }
//    cout<<"\n";*/
    while(m&&!q.empty()){
        x=q.top();q.pop();
        if(x.v==1){
            if(m>=x.w/2){
                m-=x.w/2;
                ans++;
            }else{
                break;
            }
            f[x.id]^=1;
            q.push({a[x.id][f[x.id]]*2,1,x.id});
        }else{
            ans+=m/x.w*2;
            m%=x.w;
            q.push({a[x.id][f[x.id]]*2,1,x.id});
        }
    }
    cout<<ans;
    return 0;
}
