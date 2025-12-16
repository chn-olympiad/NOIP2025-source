#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
const int N=1e5+5;
int n;
bool flagA=true;
struct node{
    int c1,c2;
    LL sum=0;
}a[N];
priority_queue<int,vector<int>,greater<int>> q;
LL m,ans=0;
bool cmp(node x,node y){
    if(x.sum!=y.sum)    return x.sum<y.sum;
    if(x.c1!=y.c1)      return x.c1<y.c1;
    return 1;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>n>>m;
    int minn=0x3f;
    for(int i=1;i<=n;i++){
        int u,v;
        cin>>u>>v;
        if(u!=v)    flagA=false;
        minn=min(minn,u);
        a[i].c1=u,a[i].c2=v;
        a[i].sum=u+v;
    }
    if(flagA)  {
        cout<<m/minn<<'\n';
        return 0;
    }
    sort(a+1,a+1+n,cmp);
    double hs=a[1].sum/2.0;
    for(int i=1;i<=n;i++){
        if(a[i].c1<=hs) q.push(a[i].c1);
    }
    LL s=a[1].sum;
    int cnt=0;
    while(m and !q.empty()){
        int u=q.top();
        q.pop();
        if(q.empty()){
            if((m-u)/s==m/s){
                ans++;
            }
            break;
        }
        if(m-u>=0){
            m-=u;
            ans++;
        }
        else break;
    }
    ans+=2*(m/s);
    cout<<ans;
    return 0;
}
/*

*/
