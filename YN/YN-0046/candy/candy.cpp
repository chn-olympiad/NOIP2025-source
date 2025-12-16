#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
long long x[N],y[N];
long long m;
int n;
struct node{
    int x;
    long long dis,dis2;
    bool operator<(const node a)const{
        if(dis==a.dis){
            return dis2>a.dis2;
        }
        return dis>a.dis;
    }
};
priority_queue<node> Q;
long long ans=0;
int jd=1;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
            cin>>x[i]>>y[i];
            if(x[i]!=y[i]) jd=0;
            Q.push((node){i,x[i],y[i]});
        }
    if(jd) {
        long long w=Q.top().dis;
        ans=m/w;
    }
    else{
        while(m){
            int f=Q.top().x;
            long long w=Q.top().dis;
            Q.pop();
            if(w==x[f]){
                Q.push((node){f,y[f],x[f]});
            }
            else{
                Q.push((node){f,x[f],y[f]});
            }
            if(m>=w){
                ans++;
                m-=w;
            }
            else{
                break;
            }
        }
    }
    cout<<ans;
    return 0;
}
