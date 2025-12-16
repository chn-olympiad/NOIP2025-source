#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=1e5+5;
int n,m,ans;
struct node{
    int a,b;
}w[maxn];
bool cmp(node A,node B){
    return A.a+A.b<B.a+B.b;
}
priority_queue<int,vector<int>,greater<int> >q;
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    cin>>n>>m;
    int t=2e9;
    for(int i=1;i<=n;i++){
        cin>>w[i].a>>w[i].b;
        q.push(w[i].a);
        t=min(t,w[i].a+w[i].b);
    }
    int sum=0,num=0;
    ans=m/t*2;
    while(!q.empty()){
        sum+=q.top(); q.pop();
        num++;
        if(sum>m) break;
        ans=max(ans,num+(m-sum)/t*2);
    }
    cout<<ans<<'\n';
    return 0;
}
