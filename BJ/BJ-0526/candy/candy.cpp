#include<bits/stdc++.h>
using namespace std;
const int NR=1e5+5;
int n;
long long m;
int a[NR][2];
struct Node{
    int id;
    bool flag;
    friend bool operator <(const Node& x,const Node& y){
        return a[x.id][x.flag]>a[y.id][y.flag];
    }
};
int main(){
    //freopen("candy7.in","r",stdin);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d %lld",&n,&m);
    int sum=2e9,lcz=0;
    for(int i=1;i<=n;i++){
        scanf("%d %d",&a[i][0],&a[i][1]);
        if(!lcz||a[i][0]+a[i][1]<sum){
            sum=a[i][0]+a[i][1];
            lcz=i;
        }
    }
    long long ans=2*(m/sum);
    m%=sum;
    priority_queue<Node> q;
    for(int i=1;i<=n;i++){
        q.push({i,0});
    }
    while(m){
        Node t=q.top();
        q.pop();
        //printf("%d %d %d\n",t.id,t.flag,a[t.id][t.flag]);
        if(m<a[t.id][t.flag]) break;
        m-=a[t.id][t.flag];
        ans++;
        q.push({t.id,t.flag^1});
    }
    printf("%lld",ans);
    return 0;
}