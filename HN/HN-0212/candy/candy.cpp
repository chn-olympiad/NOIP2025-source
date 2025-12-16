#include <bits/stdc++.h>
using namespace std;
struct Node{
    int a,b,cnt=1;
};
typedef pair<int,int> p;
priority_queue<p,vector<p>,greater<p> > q;
bool cmp(Node x,Node y){
    if(x.a!=y.a) return x.a<y.a;
    else return x.b<y.b;
}
bool cmp2(Node x,Node y){
    int sum1=x.a+x.b,sum2=y.a+y.b;
    if(sum1==sum2){
        return x.a>y.a;
    }else{
        return sum1<sum2;
    }
}
int main ()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    long long m;
    int n,cnt=0,minn=1e9;
    scanf("%d%lld",&n,&m);
    Node node[n+5];
    //int a[n+5],b[n+5];
    for(int i=1;i<=n;i++){
        scanf("%d%d",&node[i].a,&node[i].b);
        minn=min(minn,node[i].a+node[i].b);
    }
    //sort(node+1,node+1+n,cmp2);
    sort(node+1,node+n+1,cmp);
    for(int i=1;i<=n;i++){
        pair<int,int> p1;
        p1.first=node[i].a;
        p1.second=i;
        q.push(p1);
    }
    //in
    int maxn=m/minn*2;
    while(m>=q.top().first){
        m-=q.top().first;
        node[q.top().second].cnt+=1;
        pair<int,int> p2;
        if(node[q.top().second].cnt%2==1){
            p2.first=node[q.top().second].a;
        }else{
            p2.first=node[q.top().second].b;
        }
        p2.second=q.top().second;
        //node[q.top().second].cnt+=1;
        q.pop();
        q.push(p2);
        cnt++;
        int num=m/minn;
        maxn=max(num*2+cnt,maxn);
    }
    cout<<maxn;
    return 0;
}
