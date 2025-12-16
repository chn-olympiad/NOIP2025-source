#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=100005;
int n,t[N][3],m;
struct node{
    int u,k;
    double w;
    node(int u,int k,double w):u(u),k(k),w(w){}
    bool operator<(node const& a)const{
        return w>a.w;
    }
};
priority_queue<node>que;
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        double x,y;
        cin>>x>>y;
        t[i][1]=x;
        t[i][2]=y;
        que.push(node(1,i,x));
        que.push(node(3,i,(x+y)/2));
    }
    int ans=0;
    while(!que.empty()){
        double w=que.top().w;
        int id=que.top().u;
        int k=que.top().k;
        if(id==3){
            if(m>=w*2){
                ans+=2;
                m-=w*2;
            }
            else{
                que.pop();
            }
        }
        else{
            if(m>=w){
                ans++;
                m-=w;
                que.pop();
                if(id==1)que.push(node(2,k,t[k][2]));
                else if(id==2)que.push(node(1,k,t[k][1]));
            }
            else{
                break;
            }
        }
    }
    cout<<ans;
    return 0;
}
/*
2 10
4 1
3 3

4

3 15
1 7
2 3
3 1

8
*/
