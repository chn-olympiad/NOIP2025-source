#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
typedef long long ll;
struct node{double a;int sum,id;};
bool operator < (node x,node y){return (x.a==y.a?x.sum>y.sum:x.a>y.a);}
int n,x[N],y[N];ll m,ans;priority_queue<node> q;
int main()
{
    freopen("candy.in","r",stdin);freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++) cin>>x[i]>>y[i],q.push({x[i],x[i],i}),q.push({(x[i]+y[i])/2.0,x[i]+y[i],0});
    while(!q.empty())
    {
        int sum=q.top().sum,id=q.top().id;q.pop();
        if(!id) ans+=(m/sum)*2,m%=sum;
        else if(id>0){if(m>=sum) ans++,m-=sum,q.push({y[id],y[id],-id});}
        else{if(m>=sum) ans++,m-=sum,q.push({x[-id],x[-id],-id});}
    }
    cout<<ans;
    return 0;
}