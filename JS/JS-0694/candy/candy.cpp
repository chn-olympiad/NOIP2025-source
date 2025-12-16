#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
int n;
bool f[N];
long long m,x,ans;
priority_queue<long long,vector<long long>,greater<long long>> q;
struct node{
    long long a,b;
}r[N];
bool cmp(node x,node y){
    return x.a<y.a;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d%lld",&n,&m);
    x=1e18;
    for(int i=1;i<=n;i++){
        scanf("%lld%lld",&r[i].a,&r[i].b);
        x=min(x,r[i].a+r[i].b);
    }
    sort(r+1,r+n+1,cmp);
    for(int i=1;i<=n;i++){
        if(m>=r[i].a&&x>=r[i].a*2){
            ans++;
            m-=r[i].a;
            f[i]=true;
        }
    }
    ans+=m/x*2;
    m%=x;
    for(int i=1;i<=n;i++){
        if(!f[i]) q.push(r[i].a);
        else q.push(r[i].b);
    }
    while(!q.empty()){
        int p=q.top();
        q.pop();
        if(m>=p){
            ans++;
            m-=p;
        }
        else break;
    }
    printf("%lld",ans);
    return 0;
}
